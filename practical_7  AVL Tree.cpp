/*
Practical 7:
Write a program to implement insert and search operation in AVL trees.
*/

#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node *left, *right;
    int height;

    Node(int x) {
        data = x;
        left = right = NULL;
        height = 1;
    }
};

class AVL {
public:
    Node *root;

    AVL() {
        root = NULL;
    }

    int height(Node *r) {
        if(r == NULL)
            return 0;
        return r->height;
    }

    int balance(Node *r) {
        if(r == NULL)
            return 0;
        return height(r->left) - height(r->right);
    }

    Node* rightRotate(Node *y) {
        Node *x = y->left;
        Node *t = x->right;

        x->right = y;
        y->left = t;

        y->height = 1 + max(height(y->left), height(y->right));
        x->height = 1 + max(height(x->left), height(x->right));

        return x;
    }

    Node* leftRotate(Node *x) {
        Node *y = x->right;
        Node *t = y->left;

        y->left = x;
        x->right = t;

        x->height = 1 + max(height(x->left), height(x->right));
        y->height = 1 + max(height(y->left), height(y->right));

        return y;
    }

    Node* insert(Node *r, int x) {
        if(r == NULL)
            return new Node(x);

        if(x < r->data)
            r->left = insert(r->left, x);
        else if(x > r->data)
            r->right = insert(r->right, x);
        else
            return r;

        r->height = 1 + max(height(r->left), height(r->right));

        int b = balance(r);

        // LL Case
        if(b > 1 && x < r->left->data)
            return rightRotate(r);

        // RR Case
        if(b < -1 && x > r->right->data)
            return leftRotate(r);

        // LR Case
        if(b > 1 && x > r->left->data) {
            r->left = leftRotate(r->left);
            return rightRotate(r);
        }

        // RL Case
        if(b < -1 && x < r->right->data) {
            r->right = rightRotate(r->right);
            return leftRotate(r);
        }

        return r;
    }

    void insert(int x) {
        root = insert(root, x);
    }

    Node* search(Node *r, int x) {
        if(r == NULL || r->data == x)
            return r;

        if(x < r->data)
            return search(r->left, x);
        else
            return search(r->right, x);
    }

    void search(int x) {
        if(search(root, x) != NULL)
            cout << "Element found" << endl;
        else
            cout << "Element not found" << endl;
    }

    void inorder(Node *r) {
        if(r != NULL) {
            inorder(r->left);
            cout << r->data << " ";
            inorder(r->right);
        }
    }

    void display() {
        cout << "Inorder: ";
        inorder(root);
        cout << endl;
    }
};

int main() {
    AVL t;

    t.insert(10);
    t.insert(20);
    t.insert(30);
    t.insert(40);
    t.insert(50);
    t.insert(25);

    t.display();

    t.search(25);
    t.search(100);

    return 0;
}
