#include<iostream>
#include<string>
using namespace std;
int main(){
    string alphabets {"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ"};
    string key {"ZYXWVUTSRQPONMLKJIHGFEDCBAzyxwvutsrqponmlkjihgfedcba"};
    // cout<<key.size()<<"\n"<<alphabets.size();
    string input {};
    cout<<"Enter any string : ";
    getline(cin,input);
    cout<<endl;
    cout<<"The encrypted string : ";
    for(char ch : input){
        size_t i = alphabets.find(ch);
        if(i != string::npos){
            cout<<key.at(i);
        }
        else{
            cout<<ch;
        }
    }
    return 0;
}