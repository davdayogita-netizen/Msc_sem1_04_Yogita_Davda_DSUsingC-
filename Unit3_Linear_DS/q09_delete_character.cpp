#include <iostream>
using namespace std;
class Node{
    public:
        char data;
        Node *next;
        Node(char d){
            data=d;
            next=NULL;
        }
};
class CharList{
    public:
        Node *head;
        CharList(){
            head=NULL;
        }
        void add(char d){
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
            int n;
            char x;
            cout<<"\nHow many nodes: ";
            cin>>n;
            for(int i=0; i<n; i++){
                cout<<"Enter character "<<i+1<<": ";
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
        void deleteFirst(char c){
            if(head==NULL){
                cout<<"\nList is Empty";
                return;
            }
            if(head->data==c){
                Node *d=head;
                head=head->next;
                delete d;
                return;
            }
            Node *t=head;
            while(t->next!=NULL && t->next->data!=c){
                t=t->next;
            }
            if(t->next==NULL){
                cout<<"\nCharacter Not Found";
                return;
            }
            Node *d=t->next;
            t->next=d->next;
            delete d;
        }
        void deleteLast(char c){
            Node *last=NULL,*lastPrev=NULL,*prev=NULL,*t=head;
            while(t!=NULL){
                if(t->data==c){
                    last=t;
                    lastPrev=prev;
                }
                prev=t;
                t=t->next;
            }
            if(last==NULL){
                cout<<"\nCharacter Not Found";
                return;
            }
            if(lastPrev==NULL){
                head=last->next;
            }
            else{
                lastPrev->next=last->next;
            }
            delete last;
        }
        void deleteAll(char c){
            while(head!=NULL && head->data==c){
                Node *d=head;
                head=head->next;
                delete d;
            }
            Node *t=head;
            while(t!=NULL && t->next!=NULL){
                if(t->next->data==c){
                    Node *d=t->next;
                    t->next=d->next;
                    delete d;
                }
                else{
                    t=t->next;
                }
            }
        }
};
int main(){
    CharList l;
    int c;
    char ch;
    l.input();
    cout<<"\n1. Delete first occurrence";
    cout<<"\n2. Delete last occurrence";
    cout<<"\n3. Delete all occurrences";
    cout<<"\nEnter your choice: ";
    cin>>c;
    cout<<"Enter character: ";
    cin>>ch;
    if(c==1){
        l.deleteFirst(ch);
    }
    else if(c==2){
        l.deleteLast(ch);
    }
    else if(c==3){
        l.deleteAll(ch);
    }
    else{
        cout<<"\nInvalid Choice";
    }
    cout<<"\nList: ";
    l.display();
}
