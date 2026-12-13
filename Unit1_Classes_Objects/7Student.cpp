/*Create class STUDENT having rollno, name and age as data members, also take subject with three subjects and initialize their value with minimum passing marks. 
Using member function, modify marks of student with specific rollno which is given by user.*/
#include <iostream>
using namespace std;
class Student{
	public:
		int rollno,age;
		string name;
		float marks[3];
		Student(int r=0, string n="Unkown", int a=18){
			rollno=r;
			name=n;
			age=a;
			for(int i=0; i<3; i++){
				marks[i]=33;
			}
		}
		void input(){
			cout<<"\nEnter RollNo: ";
			cin>>rollno;
			cout<<"\nEnter Name: ";
			cin>>name;
			cout<<"\nEnter Age: ";
			cin>>age;
			cout<<"\nEnter Marks of Subject 1: ";
			cin>>marks[0];
			cout<<"\nEnter Marks of Subject 2: ";
			cin>>marks[1];
			cout<<"\nEnter Marks of Subject 3: ";
			cin>>marks[2];
		}
		void modifymarks(int givenrollno){
			if(rollno==givenrollno){
				cout<<"\nEnter New Marks for Three Subjects: ";
				for(int i=0; i<3; i++){
					cout<<"\nSubject "<<i+1<<" Marks: ";
					cin>>marks[i];
				}
				cout<<"\nMarks Updated Successfully";
			}
		}
		void DisplayDetails(){
			cout<<"\n---Student Record-----";
			cout<<"\nRoll no: "<<rollno;
			cout<<"\nName: "<<name;
			cout<<"\nAge: "<<age;
			cout<<"\nMarks: ";
			for(int i=0; i<3; i++){
					cout<<"\nSubject "<<i+1<<" Marks: "<<marks[i];
				}
		}
};
int main(){
	int n,i,r,f=0;
	cout<<"\nEnter Number of Students: ";
	cin>>n;
	Student s[n];
	for(i=0; i<n; i++){
		s[i].input();
	}
	cout<<"\nEnter Roll no to Modify Marks: ";
	cin>>r;
	for(i=0; i<n; i++){
		if(s[i].rollno==r){
			s[i].modifymarks(r);
			s[i].DisplayDetails();
			f=1;
		}
	}
	if(f==0)
		cout<<"\nStudent Not Found";
			
}
