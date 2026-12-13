/*Template function find() that searches an array for an object and returns the index or -1.*/
#include <iostream>
using namespace std;
template <class T>
int find(T arr[], int n, T key) {
    for (int i = 0; i < n; i++)
        if (arr[i] == key)
            return i;
    return -1;
}
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[100];
    cout << "Enter integer elements: ";
	for (int i = 0; i < n; i++){
		cout<<"\nEnter Integer "<<i+1<<": ";
        cin >> arr[i];
    }
    int key;
    cout << "Enter element to search: ";
    cin >> key;
    int index = find(arr, n, key);
    if (index != -1)
        cout << "Element found at index " << index <<"\n";
    else
        cout << "Element not found" << "\n";
    return 0;
}

