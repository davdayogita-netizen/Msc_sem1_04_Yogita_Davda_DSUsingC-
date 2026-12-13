/*Define a class to represent a bank account. Include the following members : 
DATA MEMBERS                    ------------------------                 
Name of depositor                    
Account Number                      
Type of Account                       
MEMBER FUNCTIONS ------------------------------ 
(1) To assign initial values 
(2) To Deposit the amount 
(3) To withdraw an amount after checking the 
Balance amount in account     
(4) To display name and balance 
Write C++ program to handle 10 customers. */
#include <iostream>
using namespace std;
class Bank{
	public:
		string name;
		string accno;
		string acctype;
		float balance;
		void assign(){
			cout<<"\nEnter Name of Depositor: ";
			cin>>name;
			cout<<"\nAccount Number: ";
			cin>>accno;
			cout<<"\nType of Account: ";
			cin>>acctype;
			cout<<"\nInitial Balance: ";
			cin>>balance;
		}
		void deposite(int depoamount){
			balance=balance+depoamount;
		}
		void withdraw(int withdrawamount){
			if(balance<withdrawamount){
				cout<<"\nInsuffient Balance of Account NO: "<<accno;
			}
			else
				balance=balance-withdrawamount;
		}
		void display(){
			cout<<"\nAccount Holder Name: "<<name;
			cout<<"\nAccount Number: "<<accno;
			cout<<"\nAccount Type: "<<acctype;
			cout<<"\nAccount Initial Balance: "<<balance;
		}
};
int main(){
	int n=10,f=0;
	int i,c;
	float amount;
	string user;
	Bank b[n];
	for(i=0; i<n; i++){
		cout<<"-----Account"<<i+1<<"-----";
		b[i].assign();
	}
	cout<<"\nEnter Your Account Name or Number: ";
	cin>>user;
	for(i=0; i<n; i++){
		if(b[i].name==user || b[i].accno==user){
			f=1;
			cout<<"\n1.Deposite";
			cout<<"\n2.Withdraw";
			cout<<"\n3.Check Balance";
			cout<<"\nEnter Your Choice: ";
			cin>>c;
			if(c==1){
				cout<<"\nEnter Amount to Deposite: ";
				cin>>amount;
				b[i].deposite(amount);
				b[i].display();
			}
			else if(c==2){
				cout<<"\nEnter Amount to Withdraw: ";
				cin>>amount;
				b[i].withdraw(amount);
				b[i].display();
			}
			else if(c==3){
				b[i].display();
			}
			else
				cout<<"\nInvalid Choice";
		}
	}
	if(f==0){
		cout<<"\nNo Account";
	}
}
