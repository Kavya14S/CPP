#include<iostream>
using namespace std;
int main(){
    int n;
    // do{
    //     cout<<"Enter no. b/w 2 and 7 : ";
    //     cin>>n;
    // }while((n<=2)||(n>=7));

    // do{
    //     cout<<"Hi Kavya!!";
    //     n++;
    // }while(n>0);
    // cout<<"Out of Loop";
    
    // int sum=0,num=0;
    // do{ 
    //     sum+=num;
    //     cout<<"Enter a number : ";
    //     cin>>num;
    // }while(num>=0);
    // cout<<"sum = "<<sum;

    int choice;
    do{
        
        cout<<"*******************"<<endl;
        cout<<"1.Addition"<<endl<<"2.Subtraction"<<endl<<"3.Multiplication"<<endl<<"4.Divition"<<endl<<"5.Quit";
        cout<<"Enter your choice : "<<endl;
        cout<<"You chose ";
        cin>>choice;
        switch(choice){
            case 1:
            {
                int a,b;
                cout<<"Enter two numbers seperated by space : ";
                cin>>a>>b;
                cout<<a+b<<endl;
                break;
            }
            case 2:
            {
                int a,b;
                cout<<"Enter two numbers seperated by space : ";
                cin>>a>>b;
                cout<<a-b<<endl;
                break;
            }
            case 3:
            {
                int a,b;
                cout<<"Enter two numbers seperated by space : ";
                cin>>a>>b;
                cout<<a*b<<endl;
                break;
            }
            case 4:
            {
                int a,b;
                cout<<"Enter two numbers seperated by space : ";
                cin>>a>>b;
                cout<<a/b<<endl;
                break;
            } 
            case 5:
            {
                cout<<"Good byee ..";
                break;
            }   
            default:
            {
                cout<<"Invalid try again";
            }
        }
    }while(choice!=5);


    return 0;
}