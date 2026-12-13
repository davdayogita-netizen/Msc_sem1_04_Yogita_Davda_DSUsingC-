#include <iostream>
using namespace std;

class BinarySearch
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

        cout << "Enter elements in ascending order" << endl;

        for(int i = 0; i < n; i++)
        {
            cout << "Element " << i + 1 << ": ";
            cin >> a[i];

            while(i > 0 && a[i] < a[i - 1])
            {
                cout << "Array must be sorted! Enter value >= " << a[i - 1] << ": ";
                cin >> a[i];
            }
        }
    }

    void search(int key)
    {
        int low = 0, high = n - 1, mid;

        while(low <= high)
        {
            mid = (low + high) / 2;

            if(a[mid] == key)
            {
                cout << key << " is found at position " << mid + 1;
                return;
            }
            else if(key < a[mid])
                high = mid - 1;
            else
                low = mid + 1;
        }

        cout << key << " is not found in the array";
    }
};

int main()
{
    BinarySearch obj;
    int key;

    obj.accept();

    cout << "Enter value to search: ";
    cin >> key;

    obj.search(key);

    return 0;
}
