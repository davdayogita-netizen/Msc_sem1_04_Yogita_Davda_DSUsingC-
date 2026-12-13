#include <iostream>
using namespace std;
class Node{
    public:
        int data;
        Node *next;
        Node(int d){
            data=d;
            next=NULL;
        }
};
class Stack{
    public:
        Node *top;
        Stack(){
            top=NULL;
        }
        void push(int x){
            Node *n=new Node(x);
            n->next=top;
            top=n;
        }
        void pop(){
            if(top==NULL){
                cout<<"\nStack Underflow";
                return;
            }
            Node *d=top;
            cout<<"\nPopped: "<<d->data;
            top=top->next;
            delete d;
        }
        void peek(){
            if(top==NULL){
                cout<<"\nStack is Empty";
                return;
            }
            cout<<"\nTop Element: "<<top->data;
        }
        void display(){
            if(top==NULL){
                cout<<"\nStack is Empty";
                return;
            }
            cout<<"\nStack: ";
            Node *t=top;
            while(t!=NULL){
                cout<<t->data<<" ";
                t=t->next;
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
