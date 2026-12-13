#include <iostream>
using namespace std;

class BST
{
    int a[50];

public:

    BST()
    {
        for(int i = 0; i < 50; i++)
            a[i] = -1;
    }

    void insert(int value)
    {
        int i = 0;

        while(i < 50)
        {
            if(a[i] == -1)
            {
                a[i] = value;
                return;
            }

            if(value == a[i])
            {
                cout << "Duplicate value ignored" << endl;
                return;
            }

            if(value < a[i])
                i = 2 * i + 1;
            else
                i = 2 * i + 2;
        }

        cout << "No space in array for " << value << endl;
    }

    void inorder(int i)
    {
        if(i >= 50 || a[i] == -1)
            return;

        inorder(2 * i + 1);
        cout << a[i] << " ";
        inorder(2 * i + 2);
    }

    void preorder(int i)
    {
        if(i >= 50 || a[i] == -1)
            return;

        cout << a[i] << " ";
        preorder(2 * i + 1);
        preorder(2 * i + 2);
    }

    void postorder(int i)
    {
        if(i >= 50 || a[i] == -1)
            return;

        postorder(2 * i + 1);
        postorder(2 * i + 2);
        cout << a[i] << " ";
    }
};

int main()
{
    BST obj;
    int n, value;

    cout << "Enter number of nodes: ";
    cin >> n;

    while(n < 1 || n > 50)
    {
        cout << "Invalid! Enter between 1 and 50: ";
        cin >> n;
    }

    cout << "Enter values (positive numbers): " << endl;

    for(int i = 0; i < n; i++)
    {
        cin >> value;

        while(value < 0)
        {
            cout << "Invalid! Enter positive value: ";
            cin >> value;
        }

        obj.insert(value);
    }

    cout << "\nInorder: ";
    obj.inorder(0);

    cout << "\nPreorder: ";
    obj.preorder(0);

    cout << "\nPostorder: ";
    obj.postorder(0);

    return 0;
}
