#include <iostream>
#include <stack> // including library for stacks to include its operations by default

using namespace std;
template<class T>

class Queue {
private:
    stack<T> stack1,stack2; //  two empty stacks to implement the queue

public:
    void enqueue(const T& value) { // normal O(1) operation adding a value to
                                   // stack 1
        stack1.push(value);
    }

    T dequeue() { // O(n) operation removing a value from stack 1
                  // pushing the value onto stack 2 to reverse order of elements
        if (stack2.empty()) {
            while (!stack1.empty()) {
                stack2.push(stack1.top());
                stack1.pop();
            }
        }

        if (stack2.empty()) {
            throw runtime_error("Queue is empty");
        }

        T value = stack2.top();
        stack2.pop();

        return value;
    }

    bool isEmpty() const {
        return stack1.empty() && stack2.empty();
    }
};

int main() {
    Queue<int> queue;

    queue.enqueue(1);
    queue.enqueue(2);
    queue.enqueue(3);
                                     // FIFO
    cout << queue.dequeue() << endl; // Output: 1
    cout << queue.dequeue() << endl; // Output: 2
    cout << queue.dequeue() << endl; // Output: 3

    return 0;
}