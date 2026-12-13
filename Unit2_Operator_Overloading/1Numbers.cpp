/*WAP to use binary operator + add two objects of class Numbers having num1 
and num2 as its data members and display result. */
#include <iostream>
using namespace std;
class Numbers{
	public:
		int num1,num2;
		Numbers(int n1=0, int n2=0){
			num1=n1;
			num2=n2;
		}
		Numbers operator+(Numbers obj){
			Numbers temp;
			temp.num1=num1+obj.num1;
			temp.num2=num2+obj.num2;
			return temp;
		}
		void display(){
			cout<<"\nNum 1: "<<num1<<" and Num 2: "<<num2;
		}
};
int main(){
	int a,b,c,d;
	cout<<"\nEnter Number 1 for first Object: ";
	cin>>a;
	cout<<"\nEnter Number 2 for first Object: ";
	cin>>b;
	cout<<"\nEnter Number 1 for second Object: ";
	cin>>c;
	cout<<"\nEnter Number 2 for second Object: ";
	cin>>d;
	Numbers obj1(a,b), obj2(c,d);
	Numbers obj3=obj1+obj2;
	cout<<"\nObject 1: ";
	obj1.display();
	cout<<"\nObject 2: ";
	obj2.display();
	cout<<"\nSum: ";
	obj3.display();
}
