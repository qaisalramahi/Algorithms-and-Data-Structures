#include <iostream>
using namespace std;
template <class T>

class Stack
{
private:
    struct StackNode // linked list
    {
        T data;
        StackNode *next;
    };

    StackNode *top;   // top of stack
    int size;         // -1 if not set, value otherwise
    int current_size; // unused if size=-1

public:
    // has a time complexity of O(1) as it only involves 
    // creation of a new node and an update of its pointers
    // which are all constant time operations in a stack
    void push(T x)
    { // if size set, check for overflow
        if (current_size == size)
        {
            cout << "Error Overflow" << endl;
        }
        else
        {
            struct StackNode *newNode = new struct StackNode; // create a new node
            newNode->data = x;                    // copy the element to the node
            newNode->next = top;                  // point to existing top
            top = newNode;                        // set the new node as the top
            current_size++;
        }
    }

    T pop()
    // has a time complexity of O(1) as it only involves 
    // deletion of a node/creation of a dummy node and an update of its pointers
    // which are all constant time operations in a stack
    { // return element if not in  underflow
        if (isEmpty())
        {
            cout << "Error Underflow" << endl;
            return T();
        }
        else
        {
            T elem = top->data;      // save the element to be returned
            StackNode *Cursor = top; // make a dummy node
            top = top->next;
            delete Cursor; // delete the old top
            current_size--;
            return elem; // return the element removed from the stack
        }
    }

    bool isEmpty()
    {
        if (top == NULL)
            return true;
        else
            return false;
    }

    Stack(int new_size)
    { // paramterized Constructor
        size = new_size;
        current_size = -1;
        top = nullptr;
    }

    Stack()
    { // default constructor
        top = nullptr;
        current_size = -1;
        size = -1;
    }
};

int main(void)
{
    Stack<int> stack(5);
    stack.push(34);
    stack.push(76);
    stack.push(28);
    stack.push(90);
    stack.push(56);

    cout << "Elements after pushing onto stack:" << endl;
    for (int i=0;i<5;i++)
    {
        cout << stack.pop() << " ";
    }
    
    cout << endl;

    return 0;
}