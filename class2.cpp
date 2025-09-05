#include<iostream>
using namespace std;
class Account{
    private:
        int accno;
        int balance = 0;
    public:
        void setAccno(int an){
            accno = an;
        }
        int getBalance(){
            return balance;
        }
        void deposite(int amt){
            balance = balance+amt;
            cout<<"Deposited"<<endl;
        }
        void withdraw(int amt){
            balance = balance-amt;
            cout<<"Withdrawn"<<endl;
        }
};
int main(){
    Account a1;
    int balance = a1.getBalance();
    cout<<"Initial Balance : "<<balance<<endl;
    a1.deposite(12000);
    balance = a1.getBalance();
    cout<<"After deposition Balance : "<<balance<<endl;
    a1.withdraw(500);
    balance = a1.getBalance();
    cout<<"After withdraw Balance : "<<balance<<endl;
    return 0;
}