#include<iostream>
#include<cstring>
using namespace std;
int main(){
    char name1[30];
    char name2[30];
    cout<<"Name 1 : ";
    cin>>name1;
    cout<<"Name 2 : ";
    cin>>name2;
    cout<<endl;
    cout<<"Length name 1: "<<strlen(name1)<<endl;
    cout<<"Length name 2: "<<strlen(name2)<<endl;
    for(int i=0;i<strlen(name1);i++){
        name1[i] = toupper(name1[i]);
    }
    for(int i=0;i<strlen(name2);i++){
        name2[i] = toupper(name2[i]);
    }
    cout<<"Name 1 : ";
    cout<<name1<<endl;
    cout<<"Name 2 : ";
    cout<<name2<<endl;
    cout<<endl;
    return 0;
}