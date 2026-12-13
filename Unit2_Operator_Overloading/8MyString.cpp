/*Menu driven program to perform operations on strings (==, <=, copy, [] extraction, reverse, + concatenation) without using predefined string functions or class.*/
#include <iostream>
using namespace std;
class MyString {
    char str[100];
public:
    MyString(const char *s = "") {
        int i = 0;
        while (s[i] != '\0') {
            str[i] = s[i];
            i++;
        }
        str[i] = '\0';
    }
    bool operator==(MyString s) {
        int i = 0;
        while (str[i] != '\0' && s.str[i] != '\0') {
            if (str[i] != s.str[i]) return false;
            i++;
        }
        return str[i] == '\0' && s.str[i] == '\0';
    }
    bool operator<=(MyString s) {
        int i = 0;
        while (str[i] != '\0' && s.str[i] != '\0') {
            if (str[i] < s.str[i]) return true;
            if (str[i] > s.str[i]) return false;
            i++;
        }
        return str[i] == '\0';
    }
    char operator[](int index) {
        return str[index];
    }
    MyString operator+(MyString s) {
        char result[200];
        int i = 0, j = 0;
        while (str[i] != '\0') {
            result[j++] = str[i++];
        }
        i = 0;
        while (s.str[i] != '\0') {
            result[j++] = s.str[i++];
        }
        result[j] = '\0';
        return MyString(result);
    }
    void reverseStr() {
        int len = 0;
        while (str[len] != '\0') len++;
        for (int i = 0; i < len / 2; i++) {
            char temp = str[i];
            str[i] = str[len - 1 - i];
            str[len - 1 - i] = temp;
        }
    }
    void display() {
        cout << str << endl;
    }
};
 
int main() {
    char s1[100], s2[100];
    int choice;
    do {
        cout << "\n----- MENU -----\n";
        cout << "1. Compare two strings for equality\n";
        cout << "2. Check if first string <= second string\n";
        cout << "3. Copy string to another\n";
        cout << "4. Extract a character from the string\n";
        cout << "5. Reverse a string\n";
        cout << "6. Concatenate two strings\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
 
        switch (choice) {
            case 1: {
                cout << "Enter first string: "; 
				cin >> s1;
                cout << "Enter second string: "; 
				cin >> s2;
                MyString a(s1), b(s2);
                cout << "Result: " << (a == b ? "Strings are equal" : "Strings are not equal") << "\n";
                break;
            }
            case 2: {
                cout << "Enter first string: "; 
				cin >> s1;
                cout << "Enter second string: "; 
				cin >> s2;
                MyString a(s1), b(s2);
                cout << "Result: " << (a <= b ? "First string <= Second string" : "First string > Second string") <<"\n";
                break;
            }
            case 3: {
                cout << "Enter string to copy: "; 
				cin >> s1;
                MyString a(s1);
                MyString b = a;
                cout << "Copied string: "; b.display();
                break;
            }
            case 4: {
                cout << "Enter string: "; 
				cin >> s1;
                MyString a(s1);
                int idx;
                cout << "Enter index to extract: "; 
				cin >> idx;
                cout << "Character at index " << idx << " is: " << a[idx] << endl;
                break;
            }
            case 5: {
                cout << "Enter string to reverse: "; 
				cin >> s1;
                MyString a(s1);
                a.reverseStr();
                cout << "Reversed string: "; 
				a.display();
                break;
            }
            case 6: {
                cout << "Enter first string: "; 
				cin >> s1;
                cout << "Enter second string: "; 
				cin >> s2;
                MyString a(s1), b(s2);
                MyString c = a + b;
                cout << "Concatenated string: "; 
				c.display();
                break;
            }
            case 0:
                cout << "Exiting program." << "\n";
                break;
            default:
                cout << "Invalid choice." << "\n";
        }
    } while (choice != 0);
}

