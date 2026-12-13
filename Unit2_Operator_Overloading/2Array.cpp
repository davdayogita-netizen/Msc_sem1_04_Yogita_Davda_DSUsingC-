/*WAP to overload operator * which multiply a number to each element of an 
array within a class arrayContainer and display the result. */
#include <iostream>
using namespace std;
class Array{
	int arr[10];
	int size;
	public:
		Array(int a[],int n){
			size=n;
			for(int i=0; i<n; i++){
				arr[i]=a[i];
			}
		}
		Array operator*(int num){
			Array temp(arr,size);
			for(int i=0; i<size; i++){
				temp.arr[i]=arr[i]*num;
			}
			return temp;
		}
		void display(){
			for(int i=0; i<size; i++){
				cout<<arr[i]<<" ";
			}
		}
};
int main(){
	int n;
	cout<<"\nHow many Elements do u want in Array: ";
	cin>>n;
	int a[n];
	for(int i=0; i<n; i++){
		cout<<"\nEnter Element "<<i+1<<" : ";
		cin>>a[i];
	}	
	Array obj(a,n);
	int num;
	cout<<"\nEnter Number to Multiply: ";
	cin>>num;
	Array result= obj * num;
	cout<<"\nOriginal Array: \n";
	obj.display();
	cout<<"\nResult of Multiplication: \n";
	result.display();
}
