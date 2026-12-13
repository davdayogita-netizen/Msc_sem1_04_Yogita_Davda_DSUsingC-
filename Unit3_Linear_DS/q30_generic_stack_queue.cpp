#include <iostream>
using namespace std;
template <class T>
class Stack{
    public:
        T a[50];
        int top;
        Stack(){
            top=-1;
        }
        void push(T x){
            if(top==49){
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
template <class T>
class Queue{
    public:
        T a[50];
        int front,rear;
        Queue(){
            front=0;
            rear=-1;
        }
        void enqueue(T x){
            if(rear==49){
                cout<<"\nQueue is Full";
                return;
            }
            rear++;
            a[rear]=x;
        }
        void dequeue(){
            if(front>rear){
                cout<<"\nQueue is Empty";
                return;
            }
            cout<<"\nDeleted: "<<a[front];
            front++;
        }
        void display(){
            if(front>rear){
                cout<<"\nQueue is Empty";
                return;
            }
            cout<<"\nQueue: ";
            for(int i=front; i<=rear; i++){
                cout<<a[i]<<" ";
            }
        }
};
template <class T>
void stackMenu(){
    Stack<T> s;
    int c;
    T x;
    do{
        cout<<"\n\n--- Stack ---";
        cout<<"\n1. Push";
        cout<<"\n2. Pop";
        cout<<"\n3. Display";
        cout<<"\n4. Back";
        cout<<"\nEnter your choice: ";
        cin>>c;
        if(c==1){
            cout<<"\nEnter value: ";
            cin>>x;
            s.push(x);
        }
        else if(c==2){
            s.pop();
        }
        else if(c==3){
            s.display();
        }
        else if(c!=4){
            cout<<"\nInvalid Choice";
        }
    }while(c!=4);
}
template <class T>
void queueMenu(){
    Queue<T> q;
    int c;
    T x;
    do{
        cout<<"\n\n--- Queue ---";
        cout<<"\n1. Enqueue";
        cout<<"\n2. Dequeue";
        cout<<"\n3. Display";
        cout<<"\n4. Back";
        cout<<"\nEnter your choice: ";
        cin>>c;
        if(c==1){
            cout<<"\nEnter value: ";
            cin>>x;
            q.enqueue(x);
        }
        else if(c==2){
            q.dequeue();
        }
        else if(c==3){
            q.display();
        }
        else if(c!=4){
            cout<<"\nInvalid Choice";
        }
    }while(c!=4);
}
int main(){
    int ds,t;
    do{
        cout<<"\n\n1. Stack";
        cout<<"\n2. Queue";
        cout<<"\n3. Exit";
        cout<<"\nChoose Data Structure: ";
        cin>>ds;
        if(ds==1 || ds==2){
            cout<<"\n1. int";
            cout<<"\n2. float";
            cout<<"\n3. char";
            cout<<"\nChoose Data Type: ";
            cin>>t;
            if(ds==1){
                if(t==1){
                    stackMenu<int>();
                }
                else if(t==2){
                    stackMenu<float>();
                }
                else{
                    stackMenu<char>();
                }
            }
            else{
                if(t==1){
                    queueMenu<int>();
                }
                else if(t==2){
                    queueMenu<float>();
                }
                else{
                    queueMenu<char>();
                }
            }
        }
        else if(ds!=3){
            cout<<"\nInvalid Choice";
        }
    }while(ds!=3);
}
