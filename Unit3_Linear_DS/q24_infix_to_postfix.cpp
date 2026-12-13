#include <iostream>
using namespace std;
class Stack{
    public:
        char a[100];
        int top;
        Stack(){
            top=-1;
        }
        void push(char c){
            top++;
            a[top]=c;
        }
        char pop(){
            char c=a[top];
            top--;
            return c;
        }
        char peek(){
            return a[top];
        }
        bool isEmpty(){
            return top==-1;
        }
};
int prec(char c){
    if(c=='^'){
        return 3;
    }
    if(c=='*' || c=='/'){
        return 2;
    }
    if(c=='+' || c=='-'){
        return 1;
    }
    return 0;
}
bool isOperand(char c){
    return (c>='a' && c<='z') || (c>='A' && c<='Z') || (c>='0' && c<='9');
}
int main(){
    Stack s;
    string in,post="";
    cout<<"\nEnter infix expression: ";
    cin>>in;
    for(int i=0; i<in.length(); i++){
        char ch=in[i];
        if(isOperand(ch)){
            post=post+ch;
        }
        else if(ch=='('){
            s.push(ch);
        }
        else if(ch==')'){
            while(!s.isEmpty() && s.peek()!='('){
                post=post+s.pop();
            }
            if(!s.isEmpty()){
                s.pop();
            }
        }
        else{
            while(!s.isEmpty() && (prec(s.peek())>prec(ch) || (prec(s.peek())==prec(ch) && ch!='^'))){
                post=post+s.pop();
            }
            s.push(ch);
        }
    }
    while(!s.isEmpty()){
        post=post+s.pop();
    }
    cout<<"\nPostfix expression: "<<post;
}
