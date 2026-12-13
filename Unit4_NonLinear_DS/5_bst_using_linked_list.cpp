#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *left, *right;

    Node(int value)
    {
        data = value;
        left = NULL;
        right = NULL;
    }
};

class BST
{
    Node *root;

public:

    BST()
    {
        root = NULL;
    }

    Node* insert(Node *r, int value)
    {
        if(r == NULL)
            return new Node(value);

        if(value < r->data)
            r->left = insert(r->left, value);
        else if(value > r->data)
            r->right = insert(r->right, value);
        else
            cout << "Duplicate value ignored" << endl;

        return r;
    }

    void add(int value)
    {
        root = insert(root, value);
    }

    void inorder(Node *r)
    {
        if(r == NULL)
            return;

        inorder(r->left);
        cout << r->data << " ";
        inorder(r->right);
    }

    void preorder(Node *r)
    {
        if(r == NULL)
            return;

        cout << r->data << " ";
        preorder(r->left);
        preorder(r->right);
    }

    void postorder(Node *r)
    {
        if(r == NULL)
            return;

        postorder(r->left);
        postorder(r->right);
        cout << r->data << " ";
    }

    void display()
    {
        cout << "\nInorder: ";
        inorder(root);

        cout << "\nPreorder: ";
        preorder(root);

        cout << "\nPostorder: ";
        postorder(root);
    }
};

int main()
{
    BST obj;
    int n, value;

    cout << "Enter number of nodes: ";
    cin >> n;

    while(n < 1)
    {
        cout << "Invalid! Enter at least 1: ";
        cin >> n;
    }

    cout << "Enter values: " << endl;

    for(int i = 0; i < n; i++)
    {
        cin >> value;
        obj.add(value);
    }

    obj.display();

    return 0;
}
