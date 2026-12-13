/*Write a program to create class ‘Search’ having data members (int a[ ], x) and 
define member functions as void input(), void output(), void search(int position), 
void add(int value) to display result. Also display how many times search 
method is called. */
#include <iostream>
using namespace std;
class Search{
	int n;
	int a[100];
	int x;
	public:
		static int searchCount;
		void input(){
			cout<<"\nHow many Elements Do you need: ";
			cin>>n;
			for(int i=0; i<n; i++){
				cout<<"\nEnter Element"<<i+1<<" : ";
				cin>>a[i];
			}
		}
		void output(){
			cout<<"\nArray Elements: \n";
			for(int i=0; i<n; i++){
				cout<<a[i]<<" ";
			}
		}
		void search(int pos){
			searchCount++;
			if(pos>=1 &&pos<=n){
				cout<<"\nElement at Postion "<<pos<<" is "<<a[pos-1];
			}
			else {
        		cout << "\nInvalid Position";
    		}
		}
			
		void add(int value){
			a[n]=value;
			n++;
			cout<<"Value "<<value<<" Added Successfully ";
		}
};
int Search::searchCount=0;
int main(){
	Search s;
	int pos, add;
	s.input();
	s.output();
	cout<<"\nEnter Position to Search: ";
	cin>>pos;
	s.search(pos);
	cout<<"\nEnter Element to Add in Array: ";
	cin>>add;
	s.add(add);
	s.output();
	cout<<"\nEnter another Position to Search: ";
	cin>>pos;
	s.search(pos);
	cout<<"\nSearch Method Called "<<Search::searchCount<<" Times";
}
