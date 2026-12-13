/*WAP to define an object m1 of matrix class, use m1<<cout.*/
#include <iostream>
using namespace std;
class Matrix{
	int m[10][10];
	int row,col;
	public:
		Matrix(int r,int c){
			row=r;
			col=c;
		}
		void input(){
			for(int i=0; i<row; i++){
				for(int j=0; j<col; j++){
					cout<<"Enter Element m["<<i<<"]["<<j<<"]: ";
					cin>>m[i][j];
				}
			}
		}
		void operator<<(ostream &out){
			for(int i=0; i<row; i++){
				for(int j=0; j<col; j++){
					out<<m[i][j]<<" ";
				}
				cout<<"\n";
			}
		}
};
int main(){
	int r,c;
	cout<<"Enter Number of Rows: ";
	cin>>r;
	cout<<"Enter Number of Columns: ";
	cin>>c;
	Matrix m1(r,c);
	cout<<"\nEnter Matrix Elements:\n";
	m1.input();
	cout<<"Matrix using m1<<cout: \n";
	m1<<cout;
}
