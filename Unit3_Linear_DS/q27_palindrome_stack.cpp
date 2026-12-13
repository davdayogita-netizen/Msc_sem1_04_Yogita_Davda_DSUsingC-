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
    int num,temp,rev=0;
    cout<<"\nEnter a number: ";
    cin>>num;
    temp=num;
    while(temp>0){
        s.push(temp%10);
        temp=temp/10;
    }
    int p=1;
    while(!s.isEmpty()){
        rev=rev+s.pop()*p;
        p=p*10;
    }
    if(rev==num){
        cout<<"\nPalindrome Number";
    }
    else{
        cout<<"\nNot a Palindrome Number";
    }
}
