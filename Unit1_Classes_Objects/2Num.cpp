/*Write a program to create class Num (int n1, int n2, int n3, int n4). Display 
total and average of n1, n2, n3 and n4.*/
#include<iostream>
using namespace std;
class Num{
	int n1,n2,n3,n4,sum,avg,i;
	public:
		void input(){
			cout<<"Enter Number 1: ";
			cin>>n1;
			cout<<"Enter Number 2: ";
			cin>>n2;
			cout<<"Enter Number 3: ";
			cin>>n3;
			cout<<"Enter Number 4: ";
			cin>>n4;
			sum=n1+n2+n3+n4;
			avg=sum/4;
		}
		void display(){
			cout<<"\nTotal of four Numbers: "<<sum;
			cout<<"\nAverage of four Numbers: "<<avg;
		}
};
int main(){
	Num n;
	n.input();
	n.display();
}
