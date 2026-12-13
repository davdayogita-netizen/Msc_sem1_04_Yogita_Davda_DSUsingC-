/*Write a generic function that will sort a character string, integer and float value. Create a menu with appropriate options and accept the values from the user.*/
#include <iostream>
using namespace std;
template <class T>
void genericSort(T arr[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (arr[j] > arr[j + 1]) {
                T temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
}
template <class T>
void displayArray(T arr[], int n) {
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}
int main() {
    int choice;
    cout << "1. Sort characters\n2. Sort integers\n3. Sort floats\nEnter your choice: ";
    cin >> choice;
    if (choice == 1) {
        int n;
        cout << "Enter number of characters: ";
        cin >> n;
        char arr[100];
        cout << "Enter characters: ";
        for (int i = 0; i < n; i++){
        	cout<<"\nEnter Character "<<i+1<<": ";
            cin >> arr[i];
    	}
        genericSort(arr, n);
        cout << "Sorted characters: ";
        displayArray(arr, n);
    } else if (choice == 2) {
        int n;
        cout << "Enter number of integers: ";
        cin >> n;
        int arr[100];
        cout << "Enter integers: ";
        for (int i = 0; i < n; i++){
			cout<<"\nEnter Integer "<<i+1<<": ";
            cin >> arr[i];
    	}
        genericSort(arr, n);
        cout << "Sorted integers: ";
        displayArray(arr, n);
    } else if (choice == 3) {
        int n;
        cout << "Enter number of floats: ";
        cin >> n;
        float arr[100];
        cout << "Enter floats: ";
        for (int i = 0; i < n; i++){
            cout<<"\nEnter float "<<i+1<<": ";
            cin >> arr[i];
		}
        genericSort(arr, n);
        cout << "Sorted floats: ";
        displayArray(arr, n);
    } else {
        cout << "Invalid choice." << "\n";
    }
}

