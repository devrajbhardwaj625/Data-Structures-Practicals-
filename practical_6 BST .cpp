/*
Practical 6:
Write a program to implement Binary Search Tree as an ADT which supports the following operations:
i. Insert an element x
ii. Delete an element x
iii. Search for an element x in the BST
iv. Display the elements of the BST in preorder, inorder, and postorder traversal
*/

#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node *left, *right;

    Node(int x) {
        data = x;
        left = right = NULL;
    }
};

class BST {
public:
    Node *root;

    BST() {
        root = NULL;
    }

    Node* insert(Node* r, int x) {
        if(r == NULL)
            return new Node(x);

        if(x < r->data)
            r->left = insert(r->left, x);
        else if(x > r->data)
            r->right = insert(r->right, x);

        return r;
    }

    void insert(int x) {
        root = insert(root, x);
    }

    Node* search(Node* r, int x) {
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

    Node* findMin(Node* r) {
        while(r->left != NULL)
            r = r->left;

        return r;
    }

    Node* deleteNode(Node* r, int x) {
        if(r == NULL)
            return r;

        if(x < r->data)
            r->left = deleteNode(r->left, x);

        else if(x > r->data)
            r->right = deleteNode(r->right, x);

        else {
            if(r->left == NULL) {
                Node *temp = r->right;
                delete r;
                return temp;
            }
            else if(r->right == NULL) {
                Node *temp = r->left;
                delete r;
                return temp;
            }

            Node *temp = findMin(r->right);
            r->data = temp->data;
            r->right = deleteNode(r->right, temp->data);
        }

        return r;
    }

    void deleteElement(int x) {
        root = deleteNode(root, x);
    }

    void preorder(Node* r) {
        if(r != NULL) {
            cout << r->data << " ";
            preorder(r->left);
            preorder(r->right);
        }
    }

    void inorder(Node* r) {
        if(r != NULL) {
            inorder(r->left);
            cout << r->data << " ";
            inorder(r->right);
        }
    }

    void postorder(Node* r) {
        if(r != NULL) {
            postorder(r->left);
            postorder(r->right);
            cout << r->data << " ";
        }
    }

    void display() {
        cout << "Preorder: ";
        preorder(root);
        cout << endl;

        cout << "Inorder: ";
        inorder(root);
        cout << endl;

        cout << "Postorder: ";
        postorder(root);
        cout << endl;
    }
};

int main() {
    BST t;

    t.insert(50);
    t.insert(30);
    t.insert(70);
    t.insert(20);
    t.insert(40);
    t.insert(60);
    t.insert(80);

    t.display();

    t.search(40);
    t.search(90);

    t.deleteElement(30);

    cout << "After deleting 30:" << endl;
    t.display();

    return 0;
}
