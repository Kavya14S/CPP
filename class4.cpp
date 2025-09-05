#include<iostream>
using namespace std;
class Person{
    public:
        string name;
        int age;
        void setDetails(string n,int a){
            name=n;
            age=a;
        }
        void getDetails(){
            cout<<"Scholar name : "<<name<<endl;
            cout<<"Scholar age : "<<age<<endl;
        }
};
class Student : public Person{
    public:
        int rollno;
        void setrollno(int r){
            rollno=r;
        }
        void getrollno(){
            cout<<"Scholar rollno :"<<rollno<<endl;
        }
};
class Scholar : public Student{
    public:
        string topic;
        string guide;
        void setsdetails(string t,string g){
            topic=t;
            guide=g;
        }
        void getsdetails(){
            cout<<"Scholar topic :"<<topic<<endl;
            cout<<"Scholar guide :"<<guide<<endl;
        }
};
int main(){
    Scholar s;
    s.setDetails("KAVYA",20);
    s.setrollno(9);
    s.setsdetails("Disposal bin","Juno Bella");
    s.getDetails();
    s.getrollno();
    s.getsdetails();
    return 0;
}