/*Write a program to create class Date (int day, int month, int year). Read a 
value as day from user to display new date after adding the value to day in 
Date. */
#include <iostream>
using namespace std;
class Date{
	int day,month,year;
	public:
		void input(){
			cout<<"\nEnter Day: ";
			cin>>day;
			cout<<"\nEnter Month: ";
			cin>>month;
			cout<<"\nEnter Year: ";
			cin>>year;
		}
		int daysInMonth(int m,int y){
			int days[]={31,28,31,30,31,30,31,31,30,31,30,31};
			if(m==2 && ((y%4==0 && y%100!=0)|| y%400==0))
				return 29;
			return days[m-1];
		}
		void addDays(int d){
			day=day+d;
			while(day>daysInMonth(month,year)){
				day=day-daysInMonth(month,year);
				month++;
				if(month>12){
					month=1;
					year++;
				}
			}
		} 
		void display(){
			cout<<"\nNew Date: "<<day<<" / "<<month<<" / "<<year;
		}	
};
int main(){
	Date d;
	int day;
	d.input();
	cout<<"\nEnter Number of Days to Add: ";
	cin>>day;
	d.addDays(day);
	d.display();
}
