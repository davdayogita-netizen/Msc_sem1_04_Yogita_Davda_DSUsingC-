/*WAP to Overload the *, +,-, ==, ! = and = operators for the complex class. */
#include <iostream>
using namespace std;
class Complex{
	float real,imag;
	public:
		Complex(float r=0, float i=0){
			real=r;
			imag=i;
		}
		Complex operator+(Complex c){
			return Complex(real+c.real, imag+c.imag);
		}
		Complex operator-(Complex c){
			return Complex(real-c.real, imag-c.imag);
		}
		Complex operator*(Complex c){
			return Complex(real*c.real-imag * c.imag, real *c.imag+imag*c.real);
		}
		bool operator==(Complex c){
			return(real == c.real && imag==c.imag);
		}
		bool operator!=(Complex c){
			return (real != c.real || imag !=c.imag);
		}
		Complex operator=(Complex c){
			real=c.real;
			imag=c.imag;
			return Complex(real, imag);
		}
		void display(){
			cout<<real<<" + "<<imag<<" i ";
		}
};
int main(){
	float r1, i1, r2,i2;
	cout<<"Enter Real part of first Complex Number: ";
	cin>>r1;
	cout<<"Enter imaginary part of first Complex Number: ";
	cin>>i1;
	cout<<"Enter Real part of second Complex Number: ";
	cin>>r2;
	cout<<"Enter imaginary part of second Complex Number: ";
	cin>>i2;
	Complex c1(r1,i1), c2(r2,i2), c3;
	c3=c1+c2;
	cout<<"\nSum of Complex Numbers: ";
	c3.display();
	c3=c1-c2;
	cout<<"\nDifference of Complex Numbers: ";
	c3.display();
	c3=c1*c2;
	cout<<"\nMultiplication of Complex Numbers: ";
	c3.display();
	cout<<"\nc1==c2:"<<(c1==c2 ?"True":"False");
	cout<<"\nc1!=c2:"<<(c1!=c2 ?"True":"False");
}
