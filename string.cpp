#include<iostream>
#include<cstring>
using namespace std;
int main(){
    char fname[20];
    char lname[20];
    char fullname[50];
    cout<<"First Name : ";
    cin>>fname;
    cout<<"Last Name : ";
    cin>>lname;
    cout<<endl;
    cout<<"Comparisen : "<<strcmp(fname,lname)<<endl;
    strcpy(fullname,fname);
    strcat(fullname," ");
    strcat(fullname,lname);
    cout<<"Full Name : "<<fullname;
    return 0;
}
