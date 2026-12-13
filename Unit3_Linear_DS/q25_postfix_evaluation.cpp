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
};
int main(){
    Stack s;
    string p;
    int x,y,r;
    cout<<"\nEnter postfix expression: ";
    cin>>p;
    for(int i=0; i<p.length(); i++){
        char ch=p[i];
        if(ch>='0' && ch<='9'){
            s.push(ch-'0');
        }
        else{
            y=s.pop();
            x=s.pop();
            if(ch=='+'){
                r=x+y;
            }
            else if(ch=='-'){
                r=x-y;
            }
            else if(ch=='*'){
                r=x*y;
            }
            else if(ch=='/'){
                r=x/y;
            }
            else if(ch=='^'){
                r=1;
                for(int j=0; j<y; j++){
                    r=r*x;
                }
            }
            s.push(r);
        }
    }
    cout<<"\nResult: "<<s.pop();
}
