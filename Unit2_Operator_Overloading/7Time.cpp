/*WAP to define a class Time with properties i
nt hour, int minute, int second, and overload +, -, =, <, <=, >, >= , ++ 
and -- (pre and post) operators.*/
#include <iostream>
using namespace std;
class Time {
    int hour, minute, second;
public:
    Time(int h = 0, int m = 0, int s = 0) {
        hour = h;
        minute = m;
        second = s;
    }
    int toSeconds() {
        return hour * 3600 + minute * 60 + second;
    }
    void fromSeconds(int total) {
        if (total < 0)
            total = 0;
        hour = total / 3600;
        total %= 3600;
        minute = total / 60;
        second = total % 60;
    }
    Time operator+(int n) {
        Time temp;
        temp.fromSeconds(toSeconds() + n);
        return temp;
    }
    Time operator-(int n) {
        Time temp;
        temp.fromSeconds(toSeconds() - n);
        return temp;
    }
    Time operator=(Time t) {
        hour = t.hour;
        minute = t.minute;
        second = t.second;
        return Time(hour, minute, second);
    }
    bool operator<(Time t) {
        return toSeconds() < t.toSeconds();
    }
    bool operator<=(Time t) {
        return toSeconds() <= t.toSeconds();
    }
    bool operator>(Time t) {
        return toSeconds() > t.toSeconds();
    }
    bool operator>=(Time t) {
        return toSeconds() >= t.toSeconds();
    }
    Time operator++() {

        fromSeconds(toSeconds() + 1);

        return Time(hour, minute, second);
    }
    Time operator++(int) {
        Time temp(hour, minute, second);
        fromSeconds(toSeconds() + 1);
        return temp;
    }
    Time operator--() {
        fromSeconds(toSeconds() - 1);
        return Time(hour, minute, second);
    }
    Time operator--(int) {
        Time temp(hour, minute, second);
        fromSeconds(toSeconds() - 1);
        return temp;
    }
    void display() {
        cout << hour << ":" << minute << ":" << second ;
    }
};
int main() {
    int h, m, s, n;
    cout << "Enter hours: ";
    cin >> h;
    cout << "Enter minute: ";
    cin >> m;
    cout << "Enter second: ";
    cin >>s;
    Time a(h, m, s);
    cout << "Enter number of seconds to add/subtract: ";
    cin >> n;
    Time b = a + n;
    cout << "\na + " << n << " seconds = ";
    b.display();
    Time c = a - n;
    cout << "\na - " << n << " seconds = ";
    c.display();
    Time e;
    e = a;
    cout << "\ne = a -> ";
    e.display();
    cout << "\na < b: "<< (a < b ? "True" : "False");
    cout << "\na <= b: "<< (a <= b ? "True" : "False") << "\n";
    cout << "a > b: "<< (a > b ? "True" : "False") <<  "\n";
    cout << "a >= b: "<< (a >= b ? "True" : "False") <<  "\n";
    Time f = a;
    cout << "Pre-increment ++f: ";
    (++f).display();
    Time g = a;
    Time h2 = g++;
    cout << "\nPost-increment g++ (old value h2): ";
    h2.display();
    cout << " \ng after post-increment: ";
    g.display();
    Time i = a;
    cout << " \nPre-decrement --i: ";
    (--i).display();
    Time j = a;
    Time k = j--;
    cout << "\nPost-decrement j-- (old value k): ";
    k.display();
    cout << "\nj after post-decrement: ";
    j.display();
}
