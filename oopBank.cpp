#include<iostream>
using namespace std;
class Account{
    private:
        int accountNo;
        string accountName;
        int balance;
    public:
        Account(){
            balance=0;
        }
        void setUserDetails(int a,string n){
            accountNo=a;
            accountName=n;
        }
        void setBalance(int b){
            balance=b;
        }
        void displayUserDetails(){
            cout<<"Account Number : "<<accountNo<<endl;
            cout<<"Account Name : "<<accountName<<endl;
        }
        void displayBalance(){
            cout<<"Account Balance : "<<balance<<endl;
        }
        void deposite(int amt){
            balance+=amt;
            cout<<"Amount deposited successfully !"<<endl;
        }
        void withdraw(int amt){
            if(amt<=balance){
                balance-=amt;
                cout<<"Amount withdrawn successfully !"<<endl;
            }
            else{
                cout<<"Account balance is low"<<endl;
            }
        }
};
int main(){
    int choice;
    Account m1;
    do{ 
        cout<<"------------------------------------------"<<endl;
        cout<<"Welcome to Simple Bank System"<<endl;
        cout<<"1. Create Account"<<endl;
        cout<<"2. Deposit"<<endl;
        cout<<"3. Withdraw"<<endl;
        cout<<"4. Display All Accounts"<<endl;
        cout<<"5. Exit"<<endl;
        cout<<"Enter your choice : ";
        cin>>choice;
        switch (choice)
        {
        case 1:{
            cout<<"Start creating your account !"<<endl;
            int accno;
            string accname;
            cout<<"Enter Account Number : ";
            cin>>accno;
            cout<<endl;
            cout<<"Enter Account Name : ";
            cin>>accname;
            cout<<endl;
            m1.setUserDetails(accno,accname);
            cout<<"Account created Successfully :)"<<endl<<endl;
            char n;
            cout<<"Want to see account details (y/n) :";
            cin>>n;
            if(n=='y'){
                m1.displayUserDetails();
                m1.displayBalance();
                cout<<"Thankyou"<<endl;
            }else{
                cout<<"Ok thank you"<<endl;
            }
            break;
        }
        case 2:{
            int amt;
            cout<<"Enter amount to deposit : ";
            cin>>amt;
            m1.deposite(amt);
            char ch;
            cout<<"Want to see balance ?(y/n)";
            cin>>ch;
            if(ch=='y'){
                m1.displayBalance();
            }
            else{
                cout<<"Thank you"<<endl;
            }
            break;
        }
        case 3:{
            int amt;
            cout<<"Enter amount to withdraw : ";
            cin>>amt;
            m1.withdraw(amt);
            char ch;
            cout<<"Want to see balance ?(y/n)";
            cin>>ch;
            if(ch=='y'){
                m1.displayBalance();
            }
            else{
                cout<<"Thank you"<<endl;
            }
            break;
        }
        case 4:{
            m1.displayUserDetails();
            break;
        }
        default:
            cout<<"Invalid Choice !! Please Enter a valid one..."<<endl;
            break;
        }
    }while(choice!=5);
    return 0;
}