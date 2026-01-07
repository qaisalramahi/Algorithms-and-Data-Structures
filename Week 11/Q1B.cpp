#include <iostream>
#include <stdexcept>

using namespace std;

class Node {
public:
    int key;
    int value;
    Node(int key, int value){
        this->key=key;
        this->value=value;
    }
};

class HashTable {
private:
    Node** arr;
    int maxSize;
    int currentSize;

public:
    HashTable(int size) : maxSize(size), currentSize(0) {
        arr = new Node*[maxSize];
        for (int i = 0; i < maxSize; i++)
            arr[i] = nullptr; // initializing hashtable with 0s
    }

    ~HashTable() {
        for (int i = 0; i < maxSize; i++)
            delete arr[i];
        delete[] arr;
    }

      int hashCode(int key) {
        // Simple division method
        return key % maxSize;
    }

    void insertNode(int key, int value) {
    int hash = hashCode(key);
    
    // Find the next available slot or the existing key
    while (arr[hash] != nullptr && arr[hash]->key != key) {
        hash = (hash + 1) % maxSize;
    }

    if (arr[hash] == nullptr) {
        arr[hash] = new Node(key, value);
        currentSize++;
    } else if (arr[hash]->key == key) {
        // If the key already exists, update the value
        arr[hash]->value = value;
    } else {
        // The table is full and no empty slot was found
        throw overflow_error("Hash table overflow");
    }
}

     
    int get(int key) {
        int hash = hashCode(key);
        int origHash = hash;
        while (arr[hash] != nullptr) {
            if (arr[hash]->key == key) {
                return arr[hash]->value;
            }
            hash = (hash + 1) % maxSize;
            if (hash == origHash) {
                return -1;
            }
        }
        return -1; // Key not found
    }

    bool isEmpty() {
        return currentSize == 0;
    }
};

int main() {
    HashTable t(7); // Create a hash table with a size of 7 (prime number)

    // Insert some nodes
    t.insertNode(5, 24);
    t.insertNode(8, 33);
    t.insertNode(2, 29);

    // Retrieve node values
    cout << "Value at key 5: " << t.get(5) << endl;
    cout << "Value at key 8: " << t.get(8) << endl;
    cout << "Value at key 2: " << t.get(2) << endl;

    // Check if table is empty
    cout << "Is the table empty? " << (t.isEmpty() ? "Yes" : "No") << endl;

    return 0;
}
