/*An educational institution wishes to maintain a database of its employees. 
The database is divided into a number of classes that you may identify. You 
have to take minimum information required for each class. Specify all the 
classes and define function to create the database and retrieve individual 
information as and when required. Write parameterized constructor for each 
class in the hierarchy. */
#include <iostream>
using namespace std;
class Person{
    char name[30];
    int age;
    public:
        Person(char n[]="", int a=0){
            for(int i=0;i<30;i++)
                name[i]=n[i];
            age=a;
        }
        void show(){
            cout<<"\nName: "<<name<<"  Age: "<<age;
        }
};
class Employee:public Person{
    int empid;
    float salary;
    public:
        Employee(char n[]="", int a=0, int id=0, float s=0):Person(n,a){
            empid=id;
            salary=s;
        }
        void show(){
            Person::show();
            cout<<"  Emp ID: "<<empid<<"  Salary: "<<salary;
        }
};

class Faculty:public Employee{
    char subject[30];
    public:
        Faculty(char n[]="", int a=0, int id=0, float s=0, char sub[]=""):Employee(n,a,id,s){
            for(int i=0;i<30;i++)
                subject[i]=sub[i];
        }
        void show(){
            Employee::show();
            cout<<"  Subject: "<<subject<<"  (Faculty)";
        }
};

class Staff:public Employee{
    private:
        char designation[30];
    public:
        Staff(char n[]="", int a=0, int id=0, float s=0, char des[]=""):Employee(n,a,id,s){
            for(int i=0;i<30;i++)
                designation[i]=des[i];
        }
        void show(){
            Employee::show();
            cout<<"  Designation: "<<designation<<"  (Staff)";
        }
};

int main(){
    Faculty f1("Ramesh",35,101,45000,"Mathematics");
    Staff s1("Suresh",40,201,25000,"Clerk");
    cout<<"\nFaculty Record:";
    f1.show();
    cout<<"\n\nStaff Record:";
    s1.show();

    return 0;
}
