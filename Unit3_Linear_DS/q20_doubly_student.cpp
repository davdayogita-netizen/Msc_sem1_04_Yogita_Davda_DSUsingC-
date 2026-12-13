#include <iostream>
using namespace std;
class Student{
    public:
        int rollno;
        string name;
        float marks;
        Student *prev,*next;
        Student(){
            prev=NULL;
            next=NULL;
        }
        void input(){
            cout<<"\nEnter Rollno: ";
            cin>>rollno;
            cout<<"Enter Name: ";
            cin>>name;
            cout<<"Enter Marks: ";
            cin>>marks;
        }
        void display(){
            cout<<"\nRollno: "<<rollno;
            cout<<"\nName: "<<name;
            cout<<"\nMarks: "<<marks;
            cout<<"\n----------";
        }
};
class StudentList{
    public:
        Student *head;
        StudentList(){
            head=NULL;
        }
        Student* find(int r){
            Student *t=head;
            while(t!=NULL && t->rollno!=r){
                t=t->next;
            }
            return t;
        }
        void insertBegin(){
            Student *n=new Student;
            n->input();
            n->next=head;
            if(head!=NULL){
                head->prev=n;
            }
            head=n;
        }
        void insertEnd(){
            Student *n=new Student;
            n->input();
            if(head==NULL){
                head=n;
                return;
            }
            Student *t=head;
            while(t->next!=NULL){
                t=t->next;
            }
            t->next=n;
            n->prev=t;
        }
        void inputRecord(){
            int n;
            cout<<"\nHow many records: ";
            cin>>n;
            for(int i=0; i<n; i++){
                insertEnd();
            }
        }
        void insertAfter(int r){
            Student *t=find(r);
            if(t==NULL){
                cout<<"\nRecord Not Found";
                return;
            }
            Student *n=new Student;
            n->input();
            n->next=t->next;
            n->prev=t;
            if(t->next!=NULL){
                t->next->prev=n;
            }
            t->next=n;
        }
        void insertBefore(int r){
            Student *t=find(r);
            if(t==NULL){
                cout<<"\nRecord Not Found";
                return;
            }
            if(t==head){
                insertBegin();
                return;
            }
            Student *n=new Student;
            n->input();
            n->prev=t->prev;
            n->next=t;
            t->prev->next=n;
            t->prev=n;
        }
        void deleteFirst(){
            if(head==NULL){
                cout<<"\nList is Empty";
                return;
            }
            Student *d=head;
            head=head->next;
            if(head!=NULL){
                head->prev=NULL;
            }
            delete d;
        }
        void deleteLast(){
            if(head==NULL){
                cout<<"\nList is Empty";
                return;
            }
            Student *t=head;
            while(t->next!=NULL){
                t=t->next;
            }
            if(t->prev==NULL){
                head=NULL;
            }
            else{
                t->prev->next=NULL;
            }
            delete t;
        }
        void deleteRecord(int r){
            Student *t=find(r);
            if(t==NULL){
                cout<<"\nRecord Not Found";
                return;
            }
            if(t==head){
                deleteFirst();
                return;
            }
            t->prev->next=t->next;
            if(t->next!=NULL){
                t->next->prev=t->prev;
            }
            delete t;
        }
        void display(){
            if(head==NULL){
                cout<<"\nList is Empty";
                return;
            }
            Student *t=head;
            while(t!=NULL){
                t->display();
                t=t->next;
            }
        }
};
int main(){
    StudentList l;
    int c,r;
    do{
        cout<<"\n\n1. Input Record";
        cout<<"\n2. Insert Record at beginning";
        cout<<"\n3. Insert Record at end";
        cout<<"\n4. Insert Record after given data";
        cout<<"\n5. Insert Record before given data";
        cout<<"\n6. Delete first record";
        cout<<"\n7. Delete last record";
        cout<<"\n8. Delete a particular record";
        cout<<"\n9. Display List";
        cout<<"\n10. Exit";
        cout<<"\nEnter your choice: ";
        cin>>c;
        switch(c){
            case 1:
                l.inputRecord();
                break;
            case 2:
                l.insertBegin();
                break;
            case 3:
                l.insertEnd();
                break;
            case 4:
                cout<<"\nEnter Rollno after which to insert: ";
                cin>>r;
                l.insertAfter(r);
                break;
            case 5:
                cout<<"\nEnter Rollno before which to insert: ";
                cin>>r;
                l.insertBefore(r);
                break;
            case 6:
                l.deleteFirst();
                break;
            case 7:
                l.deleteLast();
                break;
            case 8:
                cout<<"\nEnter Rollno to delete: ";
                cin>>r;
                l.deleteRecord(r);
                break;
            case 9:
                l.display();
                break;
            case 10:
                break;
            default:
                cout<<"\nInvalid Choice";
        }
    }while(c!=10);
}
