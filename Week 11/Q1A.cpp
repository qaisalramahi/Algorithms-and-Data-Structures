#include <iostream>
#include <vector>
using namespace std;

// Hash functions implementations 

int h1(int k) {
    return k % 5;
}

int h2(int k) {
    return (7 * k) % 8;
}

// Function for double-hashing
int double_hashing(int k, int i, int m) {
    return h1(k) + i*h2(k) % m;
}
// Hash-insert function
int hash_insert(vector<int>& T, int k, int m){

    int i=0; // Collision index
    int j;
    do {
        j=double_hashing(k,i,m);
        if  (T[j]==-1) { // Empty cell found
            T[j]=k; // Insert key in the empty cell
            return j; // Return position of inserted element
        }
        else i=i+1; // Go to next collision index
    } while (i<m); // Repeat until we reach the end of the table
    throw overflow_error("Hash Table Overflow");
}

int main() {
    const int m=5; // Size of the table
    vector <int> T(m,-1);  // Initialize the table with -1 values
    
    // Given sequence
    vector<int> sequence = {3, 10, 2, 4};

     try {
        for (int k : sequence) {
            int slot = hash_insert(T, k, m);
            cout << "Value " << k << " inserted at slot " << slot << endl;
        }
    } catch (const overflow_error& e) {
        cerr << e.what() << endl;
    }


    // Printing hash table
    cout << "Final hash table:" << endl;
    for (int j = 0; j < m; j++) {
        cout << "Slot " << j << ": ";
        if (T[j] != -1)
            cout <<T[j];
        else
            cout << "NIL";
        cout << endl;
    }

    return 0;
}