/*WAP to define a class Date with properties int month, int day, int year, and overload +, -, =, <, <=, >, >=, ++ and -- (pre and post) operators 
(assume all years have 360 days and all months have 30 days).*/
#include <iostream>
using namespace std;
class Date{
	int month,day,year;
	public:
		Date(int m=1, int d=1, int y=0){
			month=m;
			day=d;
			year=y;
		}
		int toDays(){
			return year * 360 + (month-1) * 30 + day;
		}
		void fromDays(int total){
			year=total/360;
			total=total % 360;
			month = total / 30 + 1;
        	day = total % 30;
        	if (day == 0) {
            	day = 30;
            	month--;
        	}
		}
		Date operator+(int n) {
        Date temp;
        temp.fromDays(toDays() + n);
        return temp;
    }
    Date operator-(int n) {
        Date temp;
        temp.fromDays(toDays() - n);
        return temp;
    }
    Date operator=(Date d) {
        month = d.month;
        day = d.day;
        year = d.year;
        return Date(month,day,year);
    }
	bool operator<(Date d) { return toDays() < d.toDays(); }
    bool operator<=(Date d) { return toDays() <= d.toDays(); }
    bool operator>(Date d) { return toDays() > d.toDays(); }
    bool operator>=(Date d) { return toDays() >= d.toDays(); }
    Date operator++() {
        fromDays(toDays() + 1);
        return Date(month,day,year);
    }
    Date operator++(int) {
        Date temp = Date(month,day,year);
        fromDays(toDays() + 1);
        return temp;
    }
    Date operator--() {
        fromDays(toDays() - 1);
        return Date(month,day,year);
    }
    Date operator--(int) {
        Date temp = Date(month,day,year);
        fromDays(toDays() - 1);
        return temp;
    }
    void display() {
        cout << day << "/" << month << "/" << year << endl;
    }
};
int main() {
    int m, d, y, n;
    cout << "Enter Day: ";
    cin >>d;
    cout << "Enter Month: ";
    cin >>m;
    cout << "Enter Year: ";
    cin >>y;
    Date a(m, d, y);
    cout << "Enter number of days to add/subtract: ";
    cin >> n;
    Date b = a + n;
    cout << "a + " << n << " days = "; 
	b.display();
    Date c = a - n;
    cout << "a - " << n << " days = "; 
	c.display();
    Date e;
    e = a;
    cout << "e = a -> "; 
	e.display();
    cout << "a < b: " << (a < b ? "True" : "False");
    cout << "a <= b: " << (a <= b ? "True" : "False");
    cout << "a > b: " << (a > b ? "True" : "False");
    cout << "a >= b: " << (a >= b ? "True" : "False");
    Date f = a;
    cout << "Pre-increment ++f: "; 
	(++f).display();
    Date g = a;
    Date h = g++;
    cout << "Post-increment g++ (old value h): "; 
	h.display();
    cout << "g after post-increment: "; 
	g.display();
    Date i = a;
    cout << "Pre-decrement --i: "; 
	(--i).display();
    Date j = a;
    Date k = j--;
    cout << "Post-decrement j-- (old value k): "; 
	k.display();
    cout << "j after post-decrement: "; 
	j.display();
}

