#include<iostream>
using namespace std;
int main(){
    int money;
    cout<<"Enter money : ";
    cin>>money;
    if(money>1000){
        cout<<"starbucks";
    }
    else if(money>700){
        cout<<"ccd";
    }
    else if(money>500){
        cout<<"normal shop";
    }
    else{
        cout<<"tea";
    }
    cout<<"lets go home";
    return 0;
}