/* WAP to create Class Person, Employee and Department and Apply respective 
functionalities using inheritance. */
#include <iostream>
using namespace std;
class Person{
    char name[30];
    int age;
    char address[50];
    public:
        void getPersonData(){
            cout<<"\nEnter Name: ";
            cin>>name;
            cout<<"Enter Age: ";
            cin>>age;
            cout<<"Enter Address: ";
            cin>>address;
        }
        void showPersonData(){
            cout<<"\nName: "<<name<<"  Age: "<<age<<"  Address: "<<address;
        }
};
class Employee:public Person{
    int empid;
    float salary;
    public:
        void getEmployeeData(){
            getPersonData();
            cout<<"Enter Employee ID: ";
            cin>>empid;
            cout<<"Enter Salary: ";
            cin>>salary;
        }
        void showEmployeeData(){
            showPersonData();
            cout<<"  Emp ID: "<<empid<<"  Salary: "<<salary;
        }
};

class Department:public Employee{
    char deptName[30];
    public:
        void getDepartmentData(){
            getEmployeeData();
            cout<<"Enter Department Name: ";
            cin>>deptName;
        }
        void showDepartmentData(){
            showEmployeeData();
            cout<<"  Department: "<<deptName;
        }
};

int main(){
    int n;
    cout<<"Enter number of employees: ";
    cin>>n;
    Department *d=new Department[n];
    for(int i=0;i<n;i++){
        cout<<"\nEmployee "<<i+1<<":";
        d[i].getDepartmentData();
    }
    cout<<"\n\nEmployee Details:";
    for(int i=0;i<n;i++)
        d[i].showDepartmentData();
    delete[] d;
}
