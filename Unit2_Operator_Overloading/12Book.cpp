/*WAP to create base class Book having int id and char name as data members 
and respective functionality, show following types of inheritance and display 
the details of  each kind of books, also calculate the total no of each type of 
books in proper format. 
Simple inheritance with derived class Sales 
Hierarchical inheritance with derived classes academics and thrillers  
Show use of constructor and destructor in above examples of inheritance. */
#include <iostream>
using namespace std;
class Book{
        int id;
        char name[50];
    public:
        void getData(){
            cout<<"\nEnter Book ID: ";
            cin>>id;
            cout<<"Enter Book Name: ";
            cin>>name;
        }
        void showData(){
            cout<<"\nID: "<<id<<"  Name: "<<name;
        }
};

class Sales:public Book{
    public:
        float price;
        static int countSales;
        Sales(){
            countSales++;
        }
        ~Sales(){
            countSales--;
        }
        void getSalesData(){
            getData();
            cout<<"Enter Price: ";
            cin>>price;
        }
        void showSalesData(){
            showData();
            cout<<"  Price: "<<price<<"  (Sales Book)";
        }
};
int Sales::countSales=0;

class Academics:public Book{
    public:
        char subject[30];
        static int countAcademics;
        Academics(){
            countAcademics++;
        }
        ~Academics(){
            countAcademics--;
        }
        void getAcademicsData(){
            getData();
            cout<<"Enter Subject: ";
            cin>>subject;
        }
        void showAcademicsData(){
            showData();
            cout<<"  Subject: "<<subject<<"  (Academics Book)";
        }
};
int Academics::countAcademics=0;

class Thrillers:public Book{
    public:
        char author[30];
        static int countThrillers;
        Thrillers(){
            countThrillers++;
        }
        ~Thrillers(){
            countThrillers--;
        }
        void getThrillersData(){
            getData();
            cout<<"Enter Author: ";
            cin>>author;
        }
        void showThrillersData(){
            showData();
            cout<<"  Author: "<<author<<"  (Thriller Book)";
        }
};
int Thrillers::countThrillers=0;
int main(){
    int n;
    cout<<"Enter number of Sales Books: ";
    cin>>n;
    Sales *s=new Sales[n];
    for(int i=0;i<n;i++)
        s[i].getSalesData();
    int m;
    cout<<"\nEnter number of Academics Books: ";
    cin>>m;
    Academics *a=new Academics[m];
    for(int i=0;i<m;i++)
        a[i].getAcademicsData();
    int k;
    cout<<"\nEnter number of Thriller Books: ";
    cin>>k;
    Thrillers *t=new Thrillers[k];
    for(int i=0;i<k;i++)
        t[i].getThrillersData();
    cout<<"\n\nSales Books:";
    for(int i=0;i<n;i++)
        s[i].showSalesData();
    cout<<"\n\nAcademics Books:";
    for(int i=0;i<m;i++)
        a[i].showAcademicsData();
    cout<<"\n\nThriller Books:";
    for(int i=0;i<k;i++)
        t[i].showThrillersData();
    cout<<"\n\nTotal Sales Books: "<<Sales::countSales;
    cout<<"\nTotal Academics Books: "<<Academics::countAcademics;
    cout<<"\nTotal Thriller Books: "<<Thrillers::countThrillers;
	delete[] s;
	delete[] a;
	delete[] t;
	cout<<"\n\nAfter deletion:";
	cout<<"\nTotal Sales Books: "<<Sales::countSales;
	cout<<"\nTotal Academics Books: "<<Academics::countAcademics;
	cout<<"\nTotal Thriller Books: "<<Thrillers::countThrillers;
}
