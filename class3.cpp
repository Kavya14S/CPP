#include<iostream>
using namespace std;
class Employee{
    public:
        int empID;
        string name;
        int salary;
        void setDetails(int e,string n,int s){
            empID=e;
            name=n;
            salary=s;
        }
        void getDetails(){
            cout<<"Employee ID : "<<empID<<endl;
            cout<<"Employee name : "<<name<<endl;
            cout<<"Employee salary : "<<salary<<endl;
        }
};
class Manager : public Employee{
    public:
        string department;
        void setmDetails(string s){
            department=s;
        }
        void getmDetails(){
            cout<<"Depatment :"<<department<<endl;
        }
};
int main(){
    Manager m1;
    m1.setDetails(1,"kavya",120000);
    m1.getDetails();
    m1.setmDetails("IT");
    m1.getmDetails();
    return 0;
}