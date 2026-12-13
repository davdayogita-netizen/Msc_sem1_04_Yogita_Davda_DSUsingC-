/*Create a class Electricity Bill having: 
Consumer Number 
Consumer Name 
Previous Meter Reading 
Current Meter Reading 
Calculate the electricity bill according to the following slabs: 
Units		Rate 
First 100 	2/unit  
101–200  	3/unit
201–300		5/unit  
Above 300	7/unit 
Display: 
Units consumed 
Bill amount 
Consumer details 
Create records for 10 consumers and display the consumer having the 
highest bill. 
Validation: 
Meter readings cannot be negative. 
Current reading must be greater than or equal to previous reading. 
Consumer number must be positive.*/
#include <iostream>
using namespace std;
class ElectricityBill
{
	public:
	    int consumerNo;
	    string consumerName;
	    int prevReading;
	    int currReading;
	    int units;
	    float billAmount;
	    void input()
	    {
	        cout << "\nEnter Consumer Number: ";
	        cin >> consumerNo;
	        cout << "Enter Consumer Name: ";
	        cin >> consumerName;
	        cout << "Enter Previous Meter Reading: ";
	        cin >> prevReading;
	        do
        	{
            	cout << "Enter Current Meter Reading: ";
            	cin >> currReading;
        	} while (currReading < prevReading);
	    }
	 
	    void calculateBill()
	    {
	        units = currReading - prevReading;
	        float amount = 0;
	        int remaining = units;
	        if (remaining > 300)
	        {
	            amount = amount + 100 * 2 + 100 * 3 + 100 * 5 + (remaining - 300) * 7;
	        }
	        else if (remaining > 200)
	        {
	            amount = amount + 100 * 2 + 100 * 3 + (remaining - 200) * 5;
	        }
	        else if (remaining > 100)
	        {
	            amount = amount + 100 * 2 + (remaining - 100) * 3;
	        }
	        else
	        {
	            amount = amount + remaining * 2;
	        }
	 
	        billAmount = amount;
	    }
	 
	    void display()
	    {
	        cout << "\nConsumer Number: "<<consumerNo;
	        cout << "\nConsumer Name: "<<consumerName;
	        cout << "\nPrevious Meter Reading: "<<prevReading;
	        cout << "\nCurrent Meter Reading: "<<currReading;
	    }
};
 
int main()
{
    int n = 10;
    ElectricityBill c[n];
    for (int i = 0; i < n; i++)
    {
        cout << "\n-----Consumer " << i + 1 <<"-----";
        c[i].input();
        c[i].calculateBill();
    }
    for (int i = 0; i < n; i++){
    	cout << "\n-----Consumer " << i + 1 <<"-----";
    	c[i].display();
	}
    int maxIndex = 0;
    for (int i = 1; i < n; i++)
        if (c[i].billAmount > c[maxIndex].billAmount)
            maxIndex = i;
    cout << "\nConsumer with highest bill:\n";
    c[maxIndex].display();
}

