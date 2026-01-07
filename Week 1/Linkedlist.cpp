/*
    CH-231-A
    a1_p3.cpp
    Qais Al Ramahi
    qalramahi@jacobs-university.de
*/

#include <iostream>
#include "LinkedList.h"

using namespace std;

int main()
{
    int n;
    int el;
    cout << "Enter the number of entries: ";
    cin >> n;

    Linkedlist<int> li;

    for (int i = 0; i < n; i++)
    {
        cin >> el;
        li.push_back(el);
    }

    cout << "Element at front: " << li.getfront() << endl;
    cout << "Element at back: " << li.getback() << endl;

    int frontPopped = li.pop_front();
    cout << "Front element popped: " << frontPopped << endl;

    int backPopped = li.pop_back();
    cout << "Back element popped: " << backPopped << endl;

    cout << "Size of list: " << li.getsize() << endl;

    return 0;
}
