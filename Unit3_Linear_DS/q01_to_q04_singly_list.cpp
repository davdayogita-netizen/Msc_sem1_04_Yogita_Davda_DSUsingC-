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
class List{
    public:
        Node *head;
        List(){
            head=NULL;
        }
        void add(int d){
            Node *n=new Node(d);
            if(head==NULL){
                head=n;
                return;
            }
            Node *t=head;
            while(t->next!=NULL){
                t=t->next;
            }
            t->next=n;
        }
        void input(){
            int n,x;
            cout<<"\nHow many nodes: ";
            cin>>n;
            for(int i=0; i<n; i++){
                cout<<"Enter value "<<i+1<<": ";
                cin>>x;
                add(x);
            }
        }
        void display(){
            if(head==NULL){
                cout<<"\nList is Empty";
                return;
            }
            cout<<"\nList: ";
            Node *t=head;
            while(t!=NULL){
                cout<<t->data<<" ";
                t=t->next;
            }
        }
        void removeDuplicate(){
            Node *a=head;
            while(a!=NULL){
                Node *p=a;
                while(p->next!=NULL){
                    if(p->next->data==a->data){
                        Node *d=p->next;
                        p->next=d->next;
                        delete d;
                    }
                    else{
                        p=p->next;
                    }
                }
                a=a->next;
            }
        }
        int count(int x){
            int c=0;
            Node *t=head;
            while(t!=NULL){
                if(t->data==x){
                    c++;
                }
                t=t->next;
            }
            return c;
        }
        void multiply(){
            Node *t=head;
            while(t!=NULL){
                t->data=t->data*10;
                t=t->next;
            }
        }
        int nonZero(){
            int c=0;
            Node *t=head;
            while(t!=NULL){
                if(t->data!=0){
                    c++;
                }
                t=t->next;
            }
            return c;
        }
};
int main(){
    List l;
    int c,x;
    l.input();
    do{
        cout<<"\n\n1. Remove duplicate nodes";
        cout<<"\n2. Count occurrences of an item";
        cout<<"\n3. Multiply every element by 10";
        cout<<"\n4. Count non-zero elements";
        cout<<"\n5. Display";
        cout<<"\n6. Exit";
        cout<<"\nEnter your choice: ";
        cin>>c;
        switch(c){
            case 1:
                l.removeDuplicate();
                l.display();
                break;
            case 2:
                cout<<"\nEnter item to count: ";
                cin>>x;
                cout<<"Occurrences of "<<x<<": "<<l.count(x);
                break;
            case 3:
                l.multiply();
                l.display();
                break;
            case 4:
                cout<<"\nNon-zero elements: "<<l.nonZero();
                break;
            case 5:
                l.display();
                break;
            case 6:
                break;
            default:
                cout<<"\nInvalid Choice";
        }
    }while(c!=6);
}
