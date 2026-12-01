/*
Practical 5:
Implement Queue as an ADT.
*/

#include <iostream>
using namespace std;

class Queue {
public:
    int a[100];
    int front, rear;

    Queue() {
        front = -1;
        rear = -1;
    }

    void enqueue(int x) {
        if(rear == 99) {
            cout << "Queue is full" << endl;
        }
        else {
            if(front == -1)
                front = 0;

            a[++rear] = x;
        }
    }

    void dequeue() {
        if(front == -1) {
            cout << "Queue is empty" << endl;
        }
        else {
            cout << "Deleted: " << a[front] << endl;

            if(front == rear) {
                front = rear = -1;
            }
            else {
                front++;
            }
        }
    }

    void display() {
        if(front == -1) {
            cout << "Queue is empty" << endl;
        }
        else {
            cout << "Queue: ";
            for(int i = front; i <= rear; i++) {
                cout << a[i] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);

    q.display();

    q.dequeue();
    q.display();

    q.dequeue();
    q.display();

    return 0;
}
