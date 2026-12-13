#include <iostream>
using namespace std;

class LinearSearch
{
    int a[50], n;

public:

    void accept()
    {
        cout << "Enter number of elements: ";
        cin >> n;

        while(n < 1 || n > 50)
        {
            cout << "Invalid size! Enter between 1 and 50: ";
            cin >> n;
        }

        cout << "Enter " << n << " elements: " << endl;

        for(int i = 0; i < n; i++)
            cin >> a[i];
    }

    void search(int key)
    {
        for(int i = 0; i < n; i++)
        {
            if(a[i] == key)
            {
                cout << key << " is found at position " << i + 1;
                return;
            }
        }

        cout << key << " is not found in the array";
    }
};

int main()
{
    LinearSearch obj;
    int key;

    obj.accept();

    cout << "Enter value to search: ";
    cin >> key;

    obj.search(key);

    return 0;
}
