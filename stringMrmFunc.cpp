#include<iostream>
#include<string>
using namespace std;
int main(){
    string name = ("Kavya Saravanan ");
    cout<<"Size :"<<name.size()<<endl;
    cout<<"Length :"<<name.length()<<endl;
    cout<<"Max - Size :"<<name.max_size()<<endl;
    cout<<"Capacity :"<<name.capacity()<<endl;
    cout<<"Sub string :"<<name.substr(0,5)<<endl;
    return 0;
}