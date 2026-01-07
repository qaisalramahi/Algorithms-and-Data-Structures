/*
    CH-231-A
    a1_p3.cpp
    Qais Al Ramahi
    qalramahi@jacobs-university.de
*/

#ifndef LINKEDLIST_H
#define LINKEDLIST_H
#include <iostream>
#include <string>

using namespace std;

// using a node class

template <class T>
class Node
{
public:
    T info;
    Node *next;
    Node *prev;
};

template <class T>
class Linkedlist
{
private:
    Node<T> *Head;
    Node<T> *Tail;
    int size;

public:
    Linkedlist() : Head(NULL), Tail(NULL), size(0) {};
    ~Linkedlist();

    T getfront() const {
        if (Head == NULL)
            cout << "Error! Out of range" << endl;
        return Head->info;
    };
    T getback() const {
        if (Tail==NULL)
            cout << "Error! Out of range" << endl;
        return Tail->info;
    };
    T pop_front();
    T pop_back();
    void push_back(T &newElement);
    void push_front(T& newElement);
    int getsize() const{return size;}
};
template <class T>
void Linkedlist<T>::push_front(T& newElement){
            // 1. allocate node
            Node<T> *newNode = new Node<T>;

            // 2. assign data element
            newNode->info = newElement;

            // 3. assign null to prev
            // assign next to Head
            //    of the new node
            newNode->prev = NULL;

            // 4. Check the list if empty or not,
            //    if empty make the new node as head
            if (Head == NULL)
            {
                Head = newNode;
                Tail = newNode;
            }
            else
            {
                // 5. Adjust the links and make the new
                //    node as head
                Head->prev = newNode;
                newNode->next = Head;
                Head = newNode;
            }
        size++;
}
template <class T>
void Linkedlist<T>::push_back(T& newElement) {
    Node <T>* newNode= new Node<T>;
    newNode->info= newElement;
    newNode->next=NULL;
    if (Head==NULL) { // check if empty
        Head=newNode;
        Tail = newNode;
    } else {
        Tail->next=newNode;
        newNode->prev=Tail;
        Tail = newNode;
    }
    size++;
}
template <class T>
T Linkedlist<T>::pop_front() {
    
    if (Head == NULL) {
       cout<<"Can't remove as list is empty.";
       return 0;
    }
    
    T elem = Head->info;
    Node<T>* cursor = Head;
    Head = Head->next;
    delete cursor;
    size--;
    
    if (Head != NULL) {
        Head->prev = NULL;
    }
    
    else {
        Tail = NULL;
    }
    
    return elem;
};
template <class T>
T Linkedlist<T>::pop_back() {
    if (Tail == NULL) {
        cout<<"Can't remove as list is empty.";
        return 0;
    }

    T elem = Tail->info;
    Node<T>* cursor = Tail;
    Tail = Tail->prev;
    delete cursor;
    size--;
    
    if (Tail != NULL) {
        Tail->next = NULL;
    } 
    
    else {
        Tail = NULL;
    }
    
    return elem;
};
template <class T>
Linkedlist<T>::~Linkedlist() {
    Node<T>* cursor;
    
    while (Head != NULL) {
        cursor = Head;
        Head= Head->next;
        delete cursor;
    }
    Tail=NULL;
};
#endif
