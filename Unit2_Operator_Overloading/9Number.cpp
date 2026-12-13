/*Object-oriented program to implement a generic Number class that accepts either int or float and performs +, -, *, / .*/
#include <iostream>
using namespace std;
template <class T>
class Number {
    T value;
public:
    Number(T v = 0) {
        value = v;
    }
    Number operator+(Number n) {
        return Number(value + n.value);
    }
    Number operator-(Number n) {
        return Number(value - n.value);
    }
    Number operator*(Number n) {
        return Number(value * n.value);
    }
    Number operator/(Number n) {
        return Number(value / n.value);
    }
    void display() {
        cout << value << endl;
    }
};
int main() {
    int choice;
    cout << "1. Integer\n2. Float\nEnter your choice: ";
    cin >> choice;
    if (choice == 1) {
        int a, b;
        cout << "Enter integer 1: ";
        cin >> a;
        cout << "Enter integer 2: ";
        cin >>b;
        Number<int> n1(a), n2(b);
        cout << "Sum: "; 
		(n1 + n2).display();
        cout << "Difference: "; 
		(n1 - n2).display();
        cout << "Product: "; 
		(n1 * n2).display();
        cout << "Quotient: "; 
		(n1 / n2).display();
    } else {
        float a, b;
        cout << "Enter float number 1: ";
        cin >> a;
        cout << "Enter float number 2: ";
        cin >>b;
        Number<float> n1(a), n2(b);
        cout << "Sum: "; 
		(n1 + n2).display();
        cout << "Difference: "; 
		(n1 - n2).display();
        cout << "Product: "; 
		(n1 * n2).display();
        cout << "Quotient: "; 
		(n1 / n2).display();
    }
}


