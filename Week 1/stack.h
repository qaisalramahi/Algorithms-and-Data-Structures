/*
    CH-231-A
    a1_p2.cpp
    Qais Al Ramahi
    qalramahi@jacobs-university.de
*/

#ifndef STACK_H
#define STACK_H

#include <iostream>
using namespace std;

template <class T>
class Stack {
    private:

    int top;
    int size;
    T *starr;
    

    public:
    //default constructor 
    Stack() {
        size=10;
        top=-1;
        starr= new T[size];
    }
    // parameterized constructor
    Stack(int newsize) : size(newsize) {
        top = -1;
        starr= new T[size];
    }

     // Copy constructor
    Stack(const Stack& other) {
        size=other.size;
        top=other.top;
        starr = new T[size];
        for (int i = 0; i <= top; i++) {
            starr[i] = other.starr[i];
        }
    }
    // destructor
     ~Stack() {
        delete[] starr;
    }

    bool push(T element) {
        if (top == size - 1)//if stack is full
        {
            return false;
        }
        starr[++top] = element;
        return true;
    }

    bool pop(T& out) {
        if (top == -1) {
            return false;
        }
        out= starr[top--];
        return true;
    }
    T back(void)
    {
        if (top==-1)
        {
            cout << "The stack is empty" << endl;
            return 0;
        }
        else 
        return starr[top];
    }

    int getNumEntries()
    {
        return  top + 1;
    }
};
#endif


