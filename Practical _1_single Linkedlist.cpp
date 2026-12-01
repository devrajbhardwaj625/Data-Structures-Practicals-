/*
Practical 1:
Write a program to implement singly linked list as an ADT that supports the following operations:
i. Insert an element x at the beginning of the singly linked list
ii. Insert an element x at ith position in the singly linked list
iii. Remove an element from the beginning of the singly linked list
iv. Remove an element from ith position in the singly linked list
v. Search for an element x in the singly linked list and return its pointer
*/

#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node *next;
};

class LinkedList {
public:
    Node *head;

    LinkedList() {
        head = NULL;
    }

    void insertBegin(int x) {
        Node *temp = new Node;
        temp->data = x;
        temp->next = head;
        head = temp;
    }

    void insertAtPos(int x, int pos) {
        if(pos == 1) {
            insertBegin(x);
            return;
        }

        Node *temp = head;

        for(int i = 1; i < pos-1 && temp != NULL; i++)
            temp = temp->next;

        if(temp == NULL) {
            cout << "Invalid position" << endl;
            return;
        }

        Node *n = new Node;
        n->data = x;
        n->next = temp->next;
        temp->next = n;
    }

    void deleteBegin() {
        if(head == NULL) {
            cout << "List is empty" << endl;
            return;
        }

        Node *temp = head;
        head = head->next;
        delete temp;
    }

    void deleteAtPos(int pos) {
        if(head == NULL) {
            cout << "List is empty" << endl;
            return;
        }

        if(pos == 1) {
            deleteBegin();
            return;
        }

        Node *temp = head;

        for(int i = 1; i < pos-1 && temp != NULL; i++)
            temp = temp->next;

        if(temp == NULL || temp->next == NULL) {
            cout << "Invalid position" << endl;
            return;
        }

        Node *n = temp->next;
        temp->next = n->next;
        delete n;
    }

    Node* search(int x) {
        Node *temp = head;

        while(temp != NULL) {
            if(temp->data == x)
                return temp;

            temp = temp->next;
        }

        return NULL;
    }

    void display() {
        Node *temp = head;

        cout << "List: ";
        while(temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    LinkedList l;

    l.insertBegin(20);
    l.insertBegin(10);
    l.insertAtPos(30, 3);

    l.display();

    l.deleteBegin();
    cout << "After deleting beginning: ";
    l.display();

    l.deleteAtPos(2);
    cout << "After deleting position 2: ";
    l.display();

    Node *p = l.search(20);

    if(p != NULL)
        cout << "Element found: " << p->data << endl;
    else
        cout << "Element not found" << endl;

    return 0;
}
