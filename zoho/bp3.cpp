#include<iostream>
using namespace std;
int main(){
    string s;
    string v = ("aeiouAEIOU");
    getline(cin,s);
    for(int i=0;i<s.size();i++){
        if(v.find(s[i])!=string::npos){
            bool isprevowel = (i>0 && v.find(s[i-1])!=string::npos);
            bool isnextvowel = (i+1<s.size() && v.find(s[i+1])!=string::npos);
            if(!isprevowel && !isnextvowel){
                continue;
            }
        }
        cout<<s[i];
        
    }
    return 0;
}