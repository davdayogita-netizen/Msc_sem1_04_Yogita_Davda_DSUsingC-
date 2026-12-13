#include <iostream>
using namespace std;
class Stack{
    public:
        int a[100];
        int top;
        int size;
        Stack(){
            top=-1;
            size=5;
        }
        void push(int x){
            if(top==size-1){
                cout<<"\nStack Overflow";
                return;
            }
            top++;
            a[top]=x;
        }
        void pop(){
            if(top==-1){
                cout<<"\nStack Underflow";
                return;
            }
            cout<<"\nPopped: "<<a[top];
            top--;
        }
        void peek(){
            if(top==-1){
                cout<<"\nStack is Empty";
                return;
            }
            cout<<"\nTop Element: "<<a[top];
        }
        void display(){
            if(top==-1){
                cout<<"\nStack is Empty";
                return;
            }
            cout<<"\nStack: ";
            for(int i=top; i>=0; i--){
                cout<<a[i]<<" ";
            }
        }
};
int main(){
    Stack s;
    int c,x;
    do{
        cout<<"\n\n1. Push";
        cout<<"\n2. Pop";
        cout<<"\n3. Peek";
        cout<<"\n4. Display";
        cout<<"\n5. Exit";
        cout<<"\nEnter your choice: ";
        cin>>c;
        switch(c){
            case 1:
                cout<<"\nEnter value: ";
                cin>>x;
                s.push(x);
                break;
            case 2:
                s.pop();
                break;
            case 3:
                s.peek();
                break;
            case 4:
                s.display();
                break;
            case 5:
                break;
            default:
                cout<<"\nInvalid Choice";
        }
    }while(c!=5);
}
