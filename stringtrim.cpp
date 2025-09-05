#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
void rtrim(string &s){
    s.erase(find_if(s.rbegin(),s.rend(),[](unsigned char ch){
        return !isspace(ch);
    }).base(),s.end());
}
int main(){
    string s;
    getline(cin,s);
    cout<<s.size()<<endl;
    rtrim(s);
    cout<<s.size();
    return 0;
}