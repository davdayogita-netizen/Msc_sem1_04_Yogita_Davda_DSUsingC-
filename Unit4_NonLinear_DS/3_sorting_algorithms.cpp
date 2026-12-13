#include <iostream>
using namespace std;

class Sorting
{
    int a[50], b[50], n;

public:

    Sorting()
    {
        n = 0;
    }

    int getSize()
    {
        return n;
    }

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

    void copyArray()
    {
        for(int i = 0; i < n; i++)
            b[i] = a[i];
    }

    void display()
    {
        for(int i = 0; i < n; i++)
            cout << b[i] << " ";
    }

    void bubble()
    {
        int temp;
        copyArray();

        for(int i = 0; i < n - 1; i++)
        {
            for(int j = 0; j < n - i - 1; j++)
            {
                if(b[j] > b[j + 1])
                {
                    temp = b[j];
                    b[j] = b[j + 1];
                    b[j + 1] = temp;
                }
            }
        }

        cout << "Bubble Sort: ";
        display();
    }

    void insertion()
    {
        int key, j;
        copyArray();

        for(int i = 1; i < n; i++)
        {
            key = b[i];
            j = i - 1;

            while(j >= 0 && b[j] > key)
            {
                b[j + 1] = b[j];
                j--;
            }

            b[j + 1] = key;
        }

        cout << "Insertion Sort: ";
        display();
    }

    void selection()
    {
        int min, temp;
        copyArray();

        for(int i = 0; i < n - 1; i++)
        {
            min = i;

            for(int j = i + 1; j < n; j++)
            {
                if(b[j] < b[min])
                    min = j;
            }

            temp = b[i];
            b[i] = b[min];
            b[min] = temp;
        }

        cout << "Selection Sort: ";
        display();
    }
};

int main()
{
    Sorting obj;
    int ch;

    while(true)
    {
        cout << "\n1. Enter Array";
        cout << "\n2. Bubble Sort";
        cout << "\n3. Insertion Sort";
        cout << "\n4. Selection Sort";
        cout << "\n5. Exit";

        cout << "\nEnter choice: ";
        cin >> ch;

        if(ch == 1)
            obj.accept();

        else if(ch >= 2 && ch <= 4 && obj.getSize() == 0)
            cout << "Please enter the array first";

        else if(ch == 2)
            obj.bubble();

        else if(ch == 3)
            obj.insertion();

        else if(ch == 4)
            obj.selection();

        else if(ch == 5)
            break;

        else
            cout << "Invalid choice";

        cout << endl;
    }

    return 0;
}
