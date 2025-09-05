#include<iostream>
using namespace std;
int main(){
    int a,b;
    char op;
    cout<<"a : ";
    cin>>a;
    cout<<"b : ";
    cin>>b;
    cout<<"op : ";
    cin>>op;

    switch(op){
        case '+':
            cout<<a+b;
            break;
        case '-':
            cout<<a-b;
            break;
        case '*':
            cout<<a*b;
            break;
        case '/':
            cout<<a/b;
            break;
        case '%':
            cout<<a%b;
            break;
        default:
            cout<<"Enter valid one";
    }
}