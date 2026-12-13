/*Create a class student from which the classes test and sports are derived.    
The class student has the name and rollno of the student. The class test has    
the marks of the internal test and the sports class has the marks of the sports 
test. The class student contains a virtual function display() which  are 
implemented in the classes test and sports. Write a program which will take 
relative information and display it using pointer of the base class.*/
#include <iostream>
using namespace std;
class Student{
    char name[30];
    int rollno;
    public:
        void getData(){
            cout<<"\nEnter Name: ";
            cin>>name;
            cout<<"Enter Roll No: ";
            cin>>rollno;
        }
        virtual void display(){
            cout<<"\nName: "<<name<<"  Roll No: "<<rollno;
        }
};
class Test:public Student{
    int internalMarks;
    public:
        void getData(){
            Student::getData();
            cout<<"Enter Internal Test Marks: ";
            cin>>internalMarks;
        }
        void display(){
            Student::display();
            cout<<"  Internal Marks: "<<internalMarks;
        }
};

class Sports:public Student{
    private:
        int sportsMarks;
    public:
        void getData(){
            Student::getData();
            cout<<"Enter Sports Marks: ";
            cin>>sportsMarks;
        }
        void display(){
            Student::display();
            cout<<"  Sports Marks: "<<sportsMarks;
        }
};
int main(){
    Test t1;
    Sports s1;
    t1.getData();
    s1.getData();
    Student *ptr;
    ptr=&t1;
    ptr->display();
    ptr=&s1;
    ptr->display();
}
