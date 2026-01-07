/*
    CH-231-A
    a1_p2.cpp
    Qais Al Ramahi
    qalramahi@jacobs-university.de
*/

#include "stack.h"
#include <iostream>
#include <string>
using namespace std;

int main() {
    Stack<int> stackints;
    // Push elements to the stack
    stackints.push(7);
    stackints.push(1);
    stackints.push(100);
    int out;
    // pop top element
    stackints.pop(out);
    cout << "Popped element: " << out << endl;
    cout << "Data on top: " << stackints.back() << endl;
    cout << "Number of entries: " << 
    stackints.getNumEntries() <<endl;
    // string stack
    Stack<string> stringStack;
    stringStack.push("Bremen");
    stringStack.push("Pretty");
    string OS;
    stringStack.pop(OS);
    cout << "Popped element: " <<  OS << endl;
    cout << "Data on Top: " << stringStack.back() << endl;
    cout << "Number of entries: " << stringStack.getNumEntries() << endl;

    Stack <double> dblStack;
    dblStack.push(3.456);
    dblStack.push(9.87654321);
    double dbOut;
    dblStack.pop(dbOut);
    cout << "Double popped element: " << dbOut << endl;
    cout << "Data on top:  " << dblStack.back() << endl;
    cout << "Number of entries: " << dblStack.getNumEntries() << endl;

    return 0;
}