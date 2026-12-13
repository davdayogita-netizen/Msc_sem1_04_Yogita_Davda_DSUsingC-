#include <iostream>
using namespace std;
class Student{
    public:
        int rollno;
        string name;
        float marks;
        Student *next;
        Student(){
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
        Student *last;
        StudentList(){
            last=NULL;
        }
        Student* find(int r){
            if(last==NULL){
                return NULL;
            }
            Student *t=last->next;
            do{
                if(t->rollno==r){
                    return t;
                }
                t=t->next;
            }while(t!=last->next);
            return NULL;
        }
        void insertBegin(){
            Student *n=new Student;
            n->input();
            if(last==NULL){
                last=n;
                n->next=n;
            }
            else{
                n->next=last->next;
                last->next=n;
            }
        }
        void insertEnd(){
            Student *n=new Student;
            n->input();
            if(last==NULL){
                last=n;
                n->next=n;
            }
            else{
                n->next=last->next;
                last->next=n;
                last=n;
            }
        }
        void inputRecord(){
            int n;
            cout<<"\nHow many records: ";
            cin>>n;
            for(int i=0; i<n; i++){
                insertEnd();
            }
        }
        void insertBefore(int r){
            Student *t=find(r);
            if(t==NULL){
                cout<<"\nRecord Not Found";
                return;
            }
            if(t==last->next){
                insertBegin();
                return;
            }
            Student *p=last->next;
            while(p->next!=t){
                p=p->next;
            }
            Student *n=new Student;
            n->input();
            n->next=t;
            p->next=n;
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
            t->next=n;
            if(t==last){
                last=n;
            }
        }
        void deleteFirst(){
            if(last==NULL){
                cout<<"\nList is Empty";
                return;
            }
            if(last->next==last){
                delete last;
                last=NULL;
                return;
            }
            Student *d=last->next;
            last->next=d->next;
            delete d;
        }
        void deleteLast(){
            if(last==NULL){
                cout<<"\nList is Empty";
                return;
            }
            if(last->next==last){
                delete last;
                last=NULL;
                return;
            }
            Student *p=last->next;
            while(p->next!=last){
                p=p->next;
            }
            p->next=last->next;
            delete last;
            last=p;
        }
        void deleteRecord(int r){
            Student *t=find(r);
            if(t==NULL){
                cout<<"\nRecord Not Found";
                return;
            }
            if(t==last->next){
                deleteFirst();
                return;
            }
            Student *p=last->next;
            while(p->next!=t){
                p=p->next;
            }
            p->next=t->next;
            if(t==last){
                last=p;
            }
            delete t;
        }
        void display(){
            if(last==NULL){
                cout<<"\nList is Empty";
                return;
            }
            Student *t=last->next;
            do{
                t->display();
                t=t->next;
            }while(t!=last->next);
        }
};
int main(){
    StudentList l;
    int c,r;
    do{
        cout<<"\n\n1. Input Record";
        cout<<"\n2. Insert Record at beginning";
        cout<<"\n3. Insert Record at end";
        cout<<"\n4. Insert Record before given data";
        cout<<"\n5. Insert Record after given data";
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
                cout<<"\nEnter Rollno before which to insert: ";
                cin>>r;
                l.insertBefore(r);
                break;
            case 5:
                cout<<"\nEnter Rollno after which to insert: ";
                cin>>r;
                l.insertAfter(r);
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
