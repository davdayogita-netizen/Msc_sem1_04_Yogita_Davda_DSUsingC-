/*Write a program to create class employee with employee's id, name and basic salary. 
Calculate gross salary for each employee (HRA 20%, DA 30%, OA 10%). Also count total number of employee records that are entered.*/
#include <iostream>
using namespace std;
class Employee{
	public:
		int id;
		string name;
		float basicsalary, grossSalary;
		static int count;
	
			void input(){
				cout<<"\nEnter Employee ID: ";
				cin>>id;
				cout<<"\nEnter Employee Name: ";
				cin>>name;
				cout<<"\nEnter Basic Salary: ";
				cin>>basicsalary;
				count++;
			}
			void Gross(){
				float hra=basicsalary*0.20;
				float da=basicsalary*0.30;
				float oa=basicsalary*0.10;
				grossSalary=basicsalary+hra+da+oa;
			}
			void display(){
				cout<<"\nEmployee ID: "<<id;
				cout<<"\nEmployee Name: "<<id;
				cout<<"\nEmployee Basic Salary: "<<basicsalary;
				cout<<"\nEmployee Gross Salary: "<<grossSalary;
				
			}
	
};
int Employee::count=0;
int main(){
	int n,i;
	cout<<"\nEnter Number of Employees: ";
	cin>>n;
	Employee e[n];
	for(i=0; i<n; i++){
		e[i].input();
		e[i].Gross();
	}
	for(i=0; i<n; i++){
		cout<<"\n----------"<<"Employee"<<i+1<<"----------";
		e[i].display();
	}
	cout<<"\nTotal Numbers of Employee Recorded: "<<Employee::count;
}
