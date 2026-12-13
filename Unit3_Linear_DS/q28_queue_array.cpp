#include <iostream>
using namespace std;
class LinearQueue{
    public:
        int a[100];
        int front,rear,size;
        LinearQueue(){
            front=-1;
            rear=-1;
            size=5;
        }
        void enqueue(int x){
            if(rear==size-1){
                cout<<"\nQueue is Full";
                return;
            }
            if(front==-1){
                front=0;
            }
            rear++;
            a[rear]=x;
        }
        void dequeue(){
            if(front==-1 || front>rear){
                cout<<"\nQueue is Empty";
                return;
            }
            cout<<"\nDeleted: "<<a[front];
            front++;
        }
        void display(){
            if(front==-1 || front>rear){
                cout<<"\nQueue is Empty";
                return;
            }
            cout<<"\nQueue: ";
            for(int i=front; i<=rear; i++){
                cout<<a[i]<<" ";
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
        int a[100];
        int front,rear,size;
        CircularQueue(){
            front=-1;
            rear=-1;
            size=5;
        }
        void enqueue(int x){
            if((rear+1)%size==front){
                cout<<"\nQueue is Full";
                return;
            }
            if(front==-1){
                front=0;
            }
            rear=(rear+1)%size;
            a[rear]=x;
        }
        void dequeue(){
            if(front==-1){
                cout<<"\nQueue is Empty";
                return;
            }
            cout<<"\nDeleted: "<<a[front];
            if(front==rear){
                front=-1;
                rear=-1;
            }
            else{
                front=(front+1)%size;
            }
        }
        void display(){
            if(front==-1){
                cout<<"\nQueue is Empty";
                return;
            }
            cout<<"\nQueue: ";
            int i=front;
            while(true){
                cout<<a[i]<<" ";
                if(i==rear){
                    break;
                }
                i=(i+1)%size;
            }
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
