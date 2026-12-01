/*
Practical 3:
Write a program to implement circular linked list as an ADT which supports the following operations:
i. Insert an element x in the list
ii. Remove an element from the list
iii. Search for an element x in the list and return its pointer
*/

#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;
};

class CircularLinkedList
{
public:
    Node *head;

    CircularLinkedList()
    {
        head = NULL;
    }

    void insert(int x)
    {
        Node *m = new Node;
        m->data = x;

        if (head == NULL)
        {
            head = m;
            m->next = head;
            return;
        }

        Node *temp = head;

        while (temp->next != head)
            temp = temp->next;

        temp->next = m;
        m->next = head;
    }

    void remove(int x)
    {
        if (head == NULL)
        {
            cout << "List is empty\n";
            return;
        }

        Node *temp = head;
        Node *prev = NULL;

        do
        {
            if (temp->data == x)
            {
                if (temp == head && temp->next == head)
                {
                    head = NULL;
                }
                else if (temp == head)
                {
                    Node *last = head;

                    while (last->next != head)
                        last = last->next;

                    head = head->next;
                    last->next = head;
                }
                else
                {
                    prev->next = temp->next;
                }

                delete temp;
                return;
            }

            prev = temp;
            temp = temp->next;

        } while (temp != head);

        cout << "Element not found\n";
    }

    Node* search(int x)
    {
        if (head == NULL)
            return NULL;

        Node *temp = head;

        do
        {
            if (temp->data == x)
                return temp;

            temp = temp->next;

        } while (temp != head);

        return NULL;
    }

    void display()
    {
        if (head == NULL)
        {
            cout << "List is empty\n";
            return;
        }

        Node *temp = head;

        do
        {
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != head);

        cout << endl;
    }
};

int main()
{
    CircularLinkedList l;

    l.insert(10);
    l.insert(20);
    l.insert(30);
    l.insert(40);

    cout << "List: ";
    l.display();

    l.remove(20);

    cout << "After deleting 20: ";
    l.display();

    Node *p = l.search(30);

    if (p != NULL)
        cout << "Element found: " << p->data;
    else
        cout << "Element not found";

    return 0;
}
