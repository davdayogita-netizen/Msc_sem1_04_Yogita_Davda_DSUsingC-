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
class CDList{
    public:
        Node *head;
        CDList(){
            head=NULL;
        }
        void add(int d){
            Node *n=new Node(d);
            if(head==NULL){
                head=n;
                n->next=n;
                n->prev=n;
                return;
            }
            Node *last=head->prev;
            last->next=n;
            n->prev=last;
            n->next=head;
            head->prev=n;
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
                cout<<"List is Empty";
                return;
            }
            Node *t=head;
            do{
                cout<<t->data<<" ";
                t=t->next;
            }while(t!=head);
        }
        void interchange(int k){
            if(head==NULL){
                cout<<"\nList is Empty";
                return;
            }
            int n=0;
            Node *t=head;
            do{
                n++;
                t=t->next;
            }while(t!=head);
            if(k<1 || k>n || n==1){
                cout<<"\nInvalid Position";
                return;
            }
            Node *a=head;
            for(int i=1; i<k; i++){
                a=a->next;
            }
            Node *b=a->next;
            int temp=a->data;
            a->data=b->data;
            b->data=temp;
        }
};
int main(){
    CDList l;
    int k;
    l.input();
    cout<<"\nBefore: ";
    l.display();
    cout<<"\nEnter k: ";
    cin>>k;
    l.interchange(k);
    cout<<"\nAfter: ";
    l.display();
}
