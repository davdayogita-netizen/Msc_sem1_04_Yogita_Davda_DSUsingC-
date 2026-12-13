#include <iostream>
using namespace std;
class Stack{
    public:
        int a[100];
        int top;
        Stack(){
            top=-1;
        }
        void push(int x){
            top++;
            a[top]=x;
        }
        int pop(){
            int x=a[top];
            top--;
            return x;
        }
        bool isEmpty(){
            return top==-1;
        }
};
int main(){
    Stack s;
    int num,rev=0,p=1;
    cout<<"\nEnter a number: ";
    cin>>num;
    while(num>0){
        s.push(num%10);
        num=num/10;
    }
    while(!s.isEmpty()){
        rev=rev+s.pop()*p;
        p=p*10;
    }
    cout<<"\nReversed number: "<<rev;
}
