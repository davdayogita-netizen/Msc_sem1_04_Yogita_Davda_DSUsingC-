/*Write a program to create class Time (int h, int m). Read a value as minutes 
from user to display new time after adding the value to minutes in Time.*/
#include <iostream>
using namespace std;
class Time{
	int h,m;
	public:
		void input(){
			cout<<"\nEnter Hours: ";
			cin>>h;
			cout<<"\nEnter Minutes: ";
			cin>>m;
		}
		void addmin(int min){
			m=m+min;
			h=h+(m/60);
			m=m%60;
			h=h%24;
		}
		void display(){
			cout<<"\nNew Time- "<<h<<" : "<<m;
		}
};
int main(){
	Time t;
	int addminutes;
	t.input();
	cout<<"\nEnter Minutes to Add: ";
	cin>>addminutes;
	t.addmin(addminutes);
	t.display();
}
