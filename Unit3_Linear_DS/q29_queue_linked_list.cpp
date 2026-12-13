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
class LinearQueue{
    public:
        Node *front,*rear;
        LinearQueue(){
            front=NULL;
            rear=NULL;
        }
        void enqueue(int x){
            Node *n=new Node(x);
            if(rear==NULL){
                front=n;
                rear=n;
            }
            else{
                rear->next=n;
                rear=n;
            }
        }
        void dequeue(){
            if(front==NULL){
                cout<<"\nQueue is Empty";
                return;
            }
            Node *d=front;
            cout<<"\nDeleted: "<<d->data;
            front=front->next;
            if(front==NULL){
                rear=NULL;
            }
            delete d;
        }
        void display(){
            if(front==NULL){
                cout<<"\nQueue is Empty";
                return;
            }
            cout<<"\nQueue: ";
            Node *t=front;
            while(t!=NULL){
                cout<<t->data<<" ";
                t=t->next;
            }
        }
        void menu(){
            int c,x;
            do{
                cout<<"\n\n--- Linear Queue ---";
                cout<<"\n1. Enqueue";
                cout<<"\n2. Dequeue";
                cout<<"\n3. Display";
                cout<<"\n4. Back";
                cout<<"\nEnter your choice: ";
                cin>>c;
                if(c==1){
                    cout<<"\nEnter value: ";
                    cin>>x;
                    enqueue(x);
                }
                else if(c==2){
                    dequeue();
                }
                else if(c==3){
                    display();
                }
                else if(c!=4){
                    cout<<"\nInvalid Choice";
                }
            }while(c!=4);
        }
};
class CircularQueue{
    public:
        Node *rear;
        CircularQueue(){
            rear=NULL;
        }
        void enqueue(int x){
            Node *n=new Node(x);
            if(rear==NULL){
                rear=n;
                n->next=n;
            }
            else{
                n->next=rear->next;
                rear->next=n;
                rear=n;
            }
        }
        void dequeue(){
            if(rear==NULL){
                cout<<"\nQueue is Empty";
                return;
            }
            Node *d=rear->next;
            cout<<"\nDeleted: "<<d->data;
            if(d==rear){
                rear=NULL;
            }
            else{
                rear->next=d->next;
            }
            delete d;
        }
        void display(){
            if(rear==NULL){
                cout<<"\nQueue is Empty";
                return;
            }
            cout<<"\nQueue: ";
            Node *t=rear->next;
            do{
                cout<<t->data<<" ";
                t=t->next;
            }while(t!=rear->next);
        }
        void menu(){
            int c,x;
            do{
                cout<<"\n\n--- Circular Queue ---";
                cout<<"\n1. Enqueue";
                cout<<"\n2. Dequeue";
                cout<<"\n3. Display";
                cout<<"\n4. Back";
                cout<<"\nEnter your choice: ";
                cin>>c;
                if(c==1){
                    cout<<"\nEnter value: ";
                    cin>>x;
                    enqueue(x);
                }
                else if(c==2){
                    dequeue();
                }
                else if(c==3){
                    display();
                }
                else if(c!=4){
                    cout<<"\nInvalid Choice";
                }
            }while(c!=4);
        }
};
int main(){
    LinearQueue lq;
    CircularQueue cq;
    int c;
    do{
        cout<<"\n\n1. Linear Queue";
        cout<<"\n2. Circular Queue";
        cout<<"\n3. Exit";
        cout<<"\nEnter your choice: ";
        cin>>c;
        if(c==1){
            lq.menu();
        }
        else if(c==2){
            cq.menu();
        }
        else if(c!=3){
            cout<<"\nInvalid Choice";
        }
    }while(c!=3);
}
