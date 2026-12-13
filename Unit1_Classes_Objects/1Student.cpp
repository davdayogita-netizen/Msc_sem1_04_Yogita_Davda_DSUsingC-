/*Write a program to create class Student with student’s rollno, name and
marks of three subjects (OOCP, AI and MF) and display the details of student
with total marks of all subjects along with the percentage in proper format.
Output should be in descending order of percentage if student having same
percentage then consider higher marks in MF should be display first. */
#include <iostream>
#include <iomanip>
using namespace std;
class Student
{
	public:
    int rollno;
    string name;
    int oocp,mf,ai;
    int total;
    float percentage;
    
    int input(){
    	cout<<"\nEnter Rollno of Student: ";
    	cin>>rollno;
    	cout<<"\nEnter Name of Student: ";
    	cin>>name;
    	cout<<"\nEnter Marks of OOCP: ";
    	cin>>oocp;
    	cout<<"\nEnter Marks of MF: ";
    	cin>>mf;
    	cout<<"\nEnter Marks of AI: ";
    	cin>>ai;
    	total=oocp+mf+ai;
    	percentage=(total*100.0)/300;
	}
	void display(){
		cout<<"\nRollno: "<<rollno<<"\nName: "<<name<<"\nOOCP: "<<oocp<<"\nMF: "<<mf<<"\nAI: "<<ai<<"\nTotal of out 300: "<<total<<"\nPercentage: "<<percentage;
	}

};
int main(){
	int n,i,j;
	cout<<"\nHow many Students do you want: ";
	cin>>n;
	Student s[n];
	for(i=0; i<n; i++){
		s[i].input();
	}
	for(i=0; i<n; i++){
		for(j=0; j<n; j++){
			if(s[j].percentage<s[j+1].percentage || (s[j].percentage==s[j+1].percentage && s[j].mf<s[j+1].mf)){
				Student temp=s[j];
				s[j]=s[j+1];
				s[j+1]=temp;
			}
		}
	}
	for(i=0; i<n; i++){
		cout<<"\n----------"<<"Student"<<i+1<<"----------";
		s[i].display();
	}
}
