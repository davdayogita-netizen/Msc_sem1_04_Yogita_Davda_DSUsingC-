/*Write a program to create a class Product having: 
Product ID 
Product Name 
Price 
Quantity 
Create records for 10 products and perform the following operations: 
Display all products. 
Calculate total inventory value. 
Display the product having the highest price. 
Display products whose quantity is less than 10. 
Search a product using Product ID. 
Validation: 
Product ID must be unique and positive. 
Price must be greater than 0. 
Quantity cannot be negative. */
#include <iostream>
using namespace std;
class Product
{
	public:
	    int Id;
	    string productName;
	    float price;
	    int quantity;
	 	int inventoryValue;
	    void input()
	    {
	        cout << "\nEnter Product ID: ";
	        cin >> Id;
	        cout << "\nEnter Product Name: ";
	        cin >> productName;
	        cout << "\nEnter Price: ";
            cin >> price;
	        cout << "\nEnter Quantity: ";
	        cin >> quantity;
	        inventoryValue=price*quantity;
		}
		void display(){
			cout<<"\nProduct ID: "<<Id;
			cout<<"\nProduct Name: "<<productName;
			cout<<"\nProduct Price: "<<price;
			cout<<"\nProduct Quantity: "<<quantity;
		}
};
int main()
{
    int n = 10;
    Product p[n];
    for (int i = 0; i < n; i++)
    {
        cout << "\n-----Product " << i + 1<<"-----";
        p[i].input();
    }
    for (int i = 0; i < n; i++){
    	cout << "\n-----Product " << i + 1<<"-----";
    	p[i].display();
	}
	float totalValue = 0;
    for (int i = 0; i < n; i++)
        totalValue = totalValue + p[i].inventoryValue;
    cout << "\nTotal inventory value = " << totalValue;
    int maxIndex = 0;
    for (int i = 1; i < n; i++)
        if (p[i].price > p[maxIndex].price)
            maxIndex = i;
    cout << "\nProduct with highest price:\n";
    p[maxIndex].display();
    cout << "\nProducts with quantity less than 10:\n";
    for (int i = 0; i < n; i++)
        if (p[i].quantity < 10)
            p[i].display();
 
    int searchId;
    cout << "\nEnter Product ID to search: ";
    cin >> searchId;
    bool found = false;
    for (int i = 0; i < n; i++)
    {
        if (p[i].Id == searchId)
        {
            cout << "Product found:\n";
            p[i].display();
            found = true;
            break;
        }
    }
    if (!found)
        cout << "Product not found" << endl;
 
    return 0;
}




