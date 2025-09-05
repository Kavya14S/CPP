#include<iostream>
using namespace std;
int main(){
    string s;
    getline(cin,s);
    int cnt = 0;
    for(int i=0;i<s.size();i++){
        if(s[i]=='('){
            cnt+=1;
        }
        else if(s[i]==')'){
            if (cnt == 0) {
                // ')' before any matching '(' — invalid
                cout << "1";
                return 0;
            }
            cnt--;
        }
        else{
            continue;
        }
    }
    if(cnt==0){
        cout<<cnt;
    }
    else{
        cout<<'1';
    }
    return 0;
}