/*WAP to define a matrix class and overload the * operator to multiply a number with a matrix (Example: 5*Matrix should be possible).*/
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
		void display(){
			for(int i=0; i<row; i++){
				for(int j=0; j<col; j++){
					cout<<m[i][j]<<" ";
				}	
				cout<<"\n";
			}
		}
		friend Matrix operator*(int num, Matrix mat);
};
Matrix operator*(int num, Matrix mat){
	Matrix temp(mat.row, mat.col);
	for(int i=0; i<mat.row; i++){
		for(int j=0; j<mat.col; j++){
			temp.m[i][j]=num * mat.m[i][j];
		}	
	}
	return temp;
}
int main(){
	int r,c;
	cout<<"Enter Number of Rows: ";
	cin>>r;
	cout<<"Enter Number of Columns: ";
	cin>>c;
	Matrix mat(r,c);
	cout<<"\nEnter Matrix Elements:\n";
	mat.input();
	int num;
	cout<<"\nEnter Number to Mulitply: ";
	cin>>num;
	Matrix result=num * mat;
	cout<<"Original Matrix: \n";
	mat.display();
	cout<<num<<" * Matrix = \n";
	result.display();
}
