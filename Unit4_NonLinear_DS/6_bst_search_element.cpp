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

        return r;
    }

    void add(int value)
    {
        root = insert(root, value);
    }

    void search(int key)
    {
        Node *temp = root;

        cout << "Path: ";

        while(temp != NULL)
        {
            cout << temp->data << " ";

            if(key == temp->data)
            {
                cout << "\n" << key << " is found in BST";
                return;
            }

            if(key < temp->data)
                temp = temp->left;
            else
                temp = temp->right;
        }

        cout << "\n" << key << " is not found in BST";
    }
};

int main()
{
    BST obj;
    int n, value, key, ch;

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

    do
    {
        cout << "\nEnter value to search: ";
        cin >> key;

        obj.search(key);

        cout << "\nSearch again? (1 = Yes, 0 = No): ";
        cin >> ch;

    } while(ch == 1);

    return 0;
}
