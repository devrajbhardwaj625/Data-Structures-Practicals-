/*
Practical 2:
Write a program to implement doubly linked list as an ADT that supports the following operations:
i. Insert an element x at the beginning of the doubly linked list
ii. Insert an element x at the end of the doubly linked list
iii. Remove an element from the beginning of the doubly linked list
iv. Remove an element from the end of the doubly linked list
*/

#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;
    Node *prev;
};

class DoublyLinkedList
{
public:
    Node *head;

    DoublyLinkedList()
    {
        head = NULL;
    }

    void insertBegin(int x)
    {
        Node *m = new Node;
        m->data = x;
        m->prev = NULL;
        m->next = head;

        if (head != NULL)
            head->prev = m;

        head = m;
    }

    void insertEnd(int x)
    {
        Node *m = new Node;
        m->data = x;
        m->next = NULL;

        if (head == NULL)
        {
            m->prev = NULL;
            head = m;
            return;
        }

        Node *temp = head;

        while (temp->next != NULL)
            temp = temp->next;

        temp->next = m;
        m->prev = temp;
    }

    void deleteBegin()
    {
        if (head == NULL)
        {
            cout << "List is empty\n";
            return;
        }

        Node *t = head;
        head = head->next;

        if (head != NULL)
            head->prev = NULL;

        delete t;
    }

    void deleteEnd()
    {
        if (head == NULL)
        {
            cout << "List is empty\n";
            return;
        }

        Node *temp = head;

        while (temp->next != NULL)
            temp = temp->next;

        if (temp->prev == NULL)
            head = NULL;
        else
            temp->prev->next = NULL;

        delete temp;
    }

    void display()
    {
        Node *temp = head;

        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }
};

int main()
{
    DoublyLinkedList l;

    l.insertBegin(20);
    l.insertBegin(10);
    l.insertEnd(30);
    l.insertEnd(40);

    cout << "List: ";
    l.display();

    l.deleteBegin();

    cout << "After deleting beginning: ";
    l.display();

    l.deleteEnd();

    cout << "After deleting end: ";
    l.display();

    return 0;
}
