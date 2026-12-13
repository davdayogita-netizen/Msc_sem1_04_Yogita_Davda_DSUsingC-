/* WAP to create student having data members (rollno, name, stream) as base 
class. Derive class subject with marks of 5 subjects and apply respective 
functionality. Calculate final result and display details of each student from 
derived class. (multilevel inheritance). */
#include <iostream>
using namespace std;
class Student{
        int rollno;
        char name[30];
        char stream[20];
    public:
        void getStudentData(){
            cout<<"\nEnter Roll No: ";
            cin>>rollno;
            cout<<"Enter Name: ";
            cin>>name;
            cout<<"Enter Stream: ";
            cin>>stream;
        }
        void showStudentData(){
            cout<<"\nRoll No: "<<rollno<<"  Name: "<<name<<"  Stream: "<<stream;
        }
};

class Subject:public Student{
        int marks[5];
        int total;
        float percentage;
    public:
        void getSubjectData(){
            getStudentData();
            total=0;
            for(int i=0;i<5;i++){
                cout<<"Enter Marks for Subject "<<i+1<<": ";
                cin>>marks[i];
                total+=marks[i];
            }
            percentage=(total/500.0)*100;
        }
        void showResult(){
            showStudentData();
            cout<<"\nTotal Marks: "<<total<<"  Percentage: "<<percentage<<"%";
            if(percentage>=40)
                cout<<"  Result: Pass";
            else
                cout<<"  Result: Fail";
        }
};

int main(){
    int n;
    cout<<"Enter number of students: ";
    cin>>n;
    Subject *st=new Subject[n];
    for(int i=0;i<n;i++){
        cout<<"\nStudent "<<i+1<<":";
        st[i].getSubjectData();
    }
    cout<<"\n\nResults:";
    for(int i=0;i<n;i++)
        st[i].showResult();
    delete[] st;
}
