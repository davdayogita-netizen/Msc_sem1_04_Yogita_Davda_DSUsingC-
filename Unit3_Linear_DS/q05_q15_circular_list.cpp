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
class CList{
    public:
        Node *head;
        CList(){
            head=NULL;
        }
        void add(int d){
            Node *n=new Node(d);
            if(head==NULL){
                head=n;
                n->next=head;
                return;
            }
            Node *t=head;
            while(t->next!=head){
                t=t->next;
            }
            t->next=n;
            n->next=head;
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
        CList copy(){
            CList c;
            if(head==NULL){
                return c;
            }
            Node *t=head;
            do{
                c.add(t->data);
                t=t->next;
            }while(t!=head);
            return c;
        }
        int nonZero(){
            if(head==NULL){
                return 0;
            }
            int c=0;
            Node *t=head;
            do{
                if(t->data!=0){
                    c++;
                }
                t=t->next;
            }while(t!=head);
            return c;
        }
};
int main(){
    CList a;
    a.input();
    CList b=a.copy();
    cout<<"\nOriginal List: ";
    a.display();
    cout<<"\nCopied List: ";
    b.display();
    cout<<"\nNon-zero values: "<<a.nonZero();
}
