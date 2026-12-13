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
        void addFront(int d){
            Node *n=new Node(d);
            n->next=head;
            head=n;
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
            while(t!=NULL){
                cout<<t->data<<" ";
                t=t->next;
            }
        }
        List merge(List b){
            List r;
            Node *p=head;
            Node *q=b.head;
            while(p!=NULL && q!=NULL){
                if(p->data<=q->data){
                    r.add(p->data);
                    p=p->next;
                }
                else{
                    r.add(q->data);
                    q=q->next;
                }
            }
            while(p!=NULL){
                r.add(p->data);
                p=p->next;
            }
            while(q!=NULL){
                r.add(q->data);
                q=q->next;
            }
            return r;
        }
        List alternate(){
            List r;
            Node *t=head;
            while(t!=NULL){
                r.add(t->data);
                t=t->next;
                if(t!=NULL){
                    t=t->next;
                }
            }
            return r;
        }
        void sumMean(){
            int sum=0,c=0;
            Node *t=head;
            while(t!=NULL){
                sum=sum+t->data;
                c++;
                t=t->next;
            }
            if(c==0){
                cout<<"\nList is Empty";
                return;
            }
            cout<<"\nSum: "<<sum;
            cout<<"\nMean: "<<(float)sum/c;
        }
        void minMax(){
            if(head==NULL){
                cout<<"\nList is Empty";
                return;
            }
            int mn=head->data,mx=head->data;
            Node *t=head->next;
            while(t!=NULL){
                if(t->data<mn){
                    mn=t->data;
                }
                if(t->data>mx){
                    mx=t->data;
                }
                t=t->next;
            }
            cout<<"\nMinimum: "<<mn;
            cout<<"\nMaximum: "<<mx;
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
        void deleteK(int k){
            if(head==NULL || k<1){
                cout<<"\nInvalid";
                return;
            }
            if(k==1){
                Node *d=head;
                head=head->next;
                delete d;
                return;
            }
            Node *t=head;
            for(int i=1; i<k-1 && t!=NULL; i++){
                t=t->next;
            }
            if(t==NULL || t->next==NULL){
                cout<<"\nPosition Not Found";
                return;
            }
            Node *d=t->next;
            t->next=d->next;
            delete d;
        }
        void nthFromEnd(int n){
            Node *f=head,*s=head;
            if(n<1){
                cout<<"\nInvalid";
                return;
            }
            for(int i=0; i<n; i++){
                if(f==NULL){
                    cout<<"\nList is smaller than n";
                    return;
                }
                f=f->next;
            }
            while(f!=NULL){
                f=f->next;
                s=s->next;
            }
            cout<<"\nElement: "<<s->data;
        }
};
int main(){
    List l;
    int c,x;
    l.input();
    do{
        cout<<"\n\n6. Merge with another sorted list";
        cout<<"\n7. Alternate elements list";
        cout<<"\n10. Break a number into digits";
        cout<<"\n11. Sum and mean";
        cout<<"\n12. Minimum and maximum";
        cout<<"\n13. Count occurrences of a value";
        cout<<"\n14. Delete kth node";
        cout<<"\n16. nth element from the end";
        cout<<"\n0. Display";
        cout<<"\n99. Exit";
        cout<<"\nEnter your choice: ";
        cin>>c;
        if(c==6){
            List b;
            cout<<"\nSecond sorted list";
            b.input();
            List r=l.merge(b);
            cout<<"\nMerged List: ";
            r.display();
        }
        else if(c==7){
            List r=l.alternate();
            cout<<"\nAlternate List: ";
            r.display();
        }
        else if(c==10){
            List r;
            cout<<"\nEnter a number: ";
            cin>>x;
            do{
                r.addFront(x%10);
                x=x/10;
            }while(x>0);
            cout<<"\nDigits List: ";
            r.display();
        }
        else if(c==11){
            l.sumMean();
        }
        else if(c==12){
            l.minMax();
        }
        else if(c==13){
            cout<<"\nEnter value to count: ";
            cin>>x;
            cout<<"Occurrences of "<<x<<": "<<l.count(x);
        }
        else if(c==14){
            cout<<"\nEnter k: ";
            cin>>x;
            l.deleteK(x);
            cout<<"\nList: ";
            l.display();
        }
        else if(c==16){
            cout<<"\nEnter n: ";
            cin>>x;
            l.nthFromEnd(x);
        }
        else if(c==0){
            cout<<"\nList: ";
            l.display();
        }
        else if(c!=99){
            cout<<"\nInvalid Choice";
        }
    }while(c!=99);
}
