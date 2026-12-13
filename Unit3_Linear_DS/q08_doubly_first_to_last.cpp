#include <iostream>
using namespace std;
class Node{
    public:
        int data;
        Node *prev,*next;
        Node(int d){
            data=d;
            prev=NULL;
            next=NULL;
        }
};
class DList{
    public:
        Node *head;
        DList(){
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
            n->prev=t;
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
            Node *t=head;
            while(t!=NULL){
                cout<<t->data<<" ";
                t=t->next;
            }
        }
        void firstToLast(){
            if(head==NULL || head->next==NULL){
                return;
            }
            Node *f=head;
            head=head->next;
            head->prev=NULL;
            Node *t=head;
            while(t->next!=NULL){
                t=t->next;
            }
            t->next=f;
            f->prev=t;
            f->next=NULL;
        }
};
int main(){
    DList l;
    l.input();
    cout<<"\nBefore: ";
    l.display();
    l.firstToLast();
    cout<<"\nAfter: ";
    l.display();
}
