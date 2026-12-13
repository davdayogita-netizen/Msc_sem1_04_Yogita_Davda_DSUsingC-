/*Write a program to define a class called book. 
Write a program to read information about 10 books and display books details in ascending order of price in proper format.*/
#include <iostream>
using namespace std;
class Book{
	public:
		string title;
		string author;
		float price;
		public:
			void input(){
				cout<<"\nEnter Book Title: ";
				cin>>title;
				cout<<"\nEnter Author Name: ";
				cin>>author;
				cout<<"\nEnter Price: ";
				cin>>price;
			}
			void display(){
				cout<<"\nBook Title: "<<title;
				cout<<"\nAuthor Name: "<<author;
				cout<<"\nBook Price: "<<price;
			}
};
int main(){
	int i,j;
	Book b[10];
	for(i=0; i<10; i++){
		cout<<"\nBook "<<i+1;
		b[i].input();
	}
	for(i=0; i<10; i++){
		for(j=0; j<10-i-1; j++){
			if(b[j].price>b[j+1].price){
				Book temp=b[j];
				b[j]=b[j+1];
				b[j+1]=temp;
			}
		}
	}
	cout<<"\nBook in ascending order of price: ";
		for(i=0; i<10; i++){
			cout<<"\n------Book"<<i+1<<"-----";
			b[i].display();
		}
}
