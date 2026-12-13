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
        void display(){
            Node *t=head;
            while(t!=NULL){
                cout<<t->data<<" ";
                t=t->next;
            }
        }
        void insertBegin(int d){
            Node *n=new Node(d);
            n->next=head;
            head=n;
        }
        void insertPos(int d,int pos){
            if(pos==1){
                insertBegin(d);
                return;
            }
            Node *t=head;
            for(int i=1; i<pos-1 && t!=NULL; i++){
                t=t->next;
            }
            if(t==NULL || pos<1){
                cout<<"\nInvalid Position";
                return;
            }
            Node *n=new Node(d);
            n->next=t->next;
            t->next=n;
        }
        void deleteBegin(){
            if(head==NULL){
                cout<<"\nList is Empty";
                return;
            }
            Node *d=head;
            head=head->next;
            delete d;
        }
        void deleteEnd(){
            if(head==NULL){
                cout<<"\nList is Empty";
                return;
            }
            if(head->next==NULL){
                delete head;
                head=NULL;
                return;
            }
            Node *t=head;
            while(t->next->next!=NULL){
                t=t->next;
            }
            delete t->next;
            t->next=NULL;
        }
        void deletePos(int pos){
            if(head==NULL || pos<1){
                cout<<"\nInvalid";
                return;
            }
            if(pos==1){
                deleteBegin();
                return;
            }
            Node *t=head;
            for(int i=1; i<pos-1 && t!=NULL; i++){
                t=t->next;
            }
            if(t==NULL || t->next==NULL){
                cout<<"\nInvalid Position";
                return;
            }
            Node *d=t->next;
            t->next=d->next;
            delete d;
        }
};
int main(){
    List l;
    int c,x,pos;
    do{
        cout<<"\n\n1. Insert at Beginning";
        cout<<"\n2. Insert at End";
        cout<<"\n3. Insert at Middle (position)";
        cout<<"\n4. Delete at Beginning";
        cout<<"\n5. Delete at End";
        cout<<"\n6. Delete at Middle (position)";
        cout<<"\n7. Display";
        cout<<"\n8. Exit";
        cout<<"\nEnter your choice: ";
        cin>>c;
        switch(c){
            case 1:
                cout<<"\nEnter value: ";
                cin>>x;
                l.insertBegin(x);
                break;
            case 2:
                cout<<"\nEnter value: ";
                cin>>x;
                l.add(x);
                break;
            case 3:
                cout<<"\nEnter value: ";
                cin>>x;
                cout<<"Enter position: ";
                cin>>pos;
                l.insertPos(x,pos);
                break;
            case 4:
                l.deleteBegin();
                break;
            case 5:
                l.deleteEnd();
                break;
            case 6:
                cout<<"\nEnter position: ";
                cin>>pos;
                l.deletePos(pos);
                break;
            case 7:
                cout<<"\nList: ";
                l.display();
                break;
            case 8:
                break;
            default:
                cout<<"\nInvalid Choice";
        }
    }while(c!=8);
}
