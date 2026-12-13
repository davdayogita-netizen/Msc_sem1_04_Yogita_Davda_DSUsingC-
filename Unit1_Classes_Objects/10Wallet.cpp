/*Write a C++ program to create a class Wallet to manage the details and 
transactions of digital wallets. The class should contain the following data 
members: Wallet ID, Owner Name, Balance, and Transaction Count. 
Also display following details: 
Details of the wallet having the highest balance. 
Details of the wallet having the highest number of transactions. 
The total number of transactions performed by all wallets. 
Validate followings: 
Additional Conditions: 
Initial balance must be at least ?500. 
Deposit amount must be ?100 or more. 
Withdrawal is allowed only when the resulting balance remains at least 
?500. 
Every successful deposit or withdrawal should increase the wallet's 
transaction count and the static total transaction count. 
Invalid deposits and withdrawals should not be counted as 
transactions. */
#include <iostream>
using namespace std;
class Wallet
{
	public:
		int id;
		string name;
		float balance;
		int transactionCount;
		static int totaltransactionCount;
		void input()
		{
			cout << "\nEnter Wallet ID: ";
			cin >> id;

			cout << "\nEnter Account Owner Name: ";
			cin >> name;

			do
			{
				cout << "\nEnter Initial Balance (minimum 500): ";
				cin >> balance;
			}
			while(balance < 500);

			transactionCount = 0;
		}
		void deposite(float amount)
		{
			if(amount < 100)
			{
				cout << "\nInvalid Deposit. Minimum Deposit is 100";
				return;
			}
			balance = balance + amount;
			transactionCount++;
			totaltransactionCount++;

			cout << "\nDeposit Successful";
			cout << "\nNew Balance: " << balance;
		}
		void withdraw(float amount)
		{
			if(balance - amount < 500)
			{
				cout << "\nInvalid Withdrawal. Balance cannot go below 500";
				return;
			}
			balance = balance - amount;
			transactionCount++;
			totaltransactionCount++;

			cout << "\nWithdrawal Successful";
			cout << "\nNew Balance: " << balance;
		}
		void display()
		{
			cout << "\nWallet ID: " << id;
			cout << "\nWallet Account Owner Name: " << name;
			cout << "\nWallet Balance: " << balance;
			cout << "\nTransaction Count: " << transactionCount;
		}
};

int Wallet::totaltransactionCount = 0;
int main()
{
	int n = 4;
	int c, id, add, withdraw;
	int mb, mt;
	bool found;
	Wallet w[n];
	for(int i = 0; i < n; i++)
	{
		cout << "\n----- Wallet " << i + 1 << " -----";
		w[i].input();
	}
	do
	{
		cout << "\n\n1. Get to know your Wallet Details";
		cout << "\n2. Deposit money";
		cout << "\n3. Withdraw money";
		cout << "\n4. Highest Balance Account";
		cout << "\n5. Highest Transaction Account";
		cout << "\n6. Total Transactions";
		cout << "\n7. Exit";
		cout << "\nEnter Your Choice: ";
		cin >> c;
		switch(c)
		{
			case 1:
				found = false;
				cout << "\nEnter Your Wallet ID: ";
				cin >> id;
				for(int i = 0; i < n; i++)
				{
					if(w[i].id == id)
					{
						w[i].display();
						found = true;
						break;
					}
				}
				if(found == false)
					cout << "\nWallet Not Found";
				break;
			case 2:
				found = false;
				cout << "\nEnter Your Wallet ID: ";
				cin >> id;
				cout << "\nEnter Amount to Deposit: ";
				cin >> add;

				for(int i = 0; i < n; i++)
				{
					if(w[i].id == id)
					{
						w[i].deposite(add);
						found = true;
						break;
					}
				}
				if(found == false)
					cout << "\nWallet Not Found";
				break;
			case 3:
				found = false;
				cout << "\nEnter Your Wallet ID: ";
				cin >> id;
				cout << "\nEnter Amount to Withdraw: ";
				cin >> withdraw;
				for(int i = 0; i < n; i++)
				{
					if(w[i].id == id)
					{
						w[i].withdraw(withdraw);
						found = true;
						break;
					}
				}
				if(found == false)
					cout << "\nWallet Not Found";

				break;
			case 4:
				mb = 0;
				for(int i = 1; i < n; i++)
				{
					if(w[i].balance > w[mb].balance)
						mb = i;
				}
				cout << "\n\nWallet with Highest Balance:";
				w[mb].display();

				break;
			case 5:
				mt = 0;
				for(int i = 1; i < n; i++)
				{
					if(w[i].transactionCount > w[mt].transactionCount)
						mt = i;
				}
				cout << "\n\nWallet with Highest Number of Transactions:";
				w[mt].display();
				break;

			case 6:
				cout << "\nTotal Number of Transactions Performed by All Wallets: "
				     << Wallet::totaltransactionCount;
				break;

			case 7:
				exit(0);

			default:
				cout << "\nEnter Valid Choice";
		}
	}
	while(1);
	return 0;
}
