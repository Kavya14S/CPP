#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<cctype>
#include<sstream>
using namespace std;

int extractdigit(const string& word){
    for(char ch : word){
        if(isdigit(ch)){
            return ch - '0';
        }
    }
    return -1;
}
string removedigits(const string& word){
    string cleanedword;
    for(char ch : word){
        if(!isdigit(ch)){
            cleanedword+=ch;
        }
    }
    return cleanedword;
}

int main(){
    string input;
    getline(cin,input);
    string og = input;
    size_t pos = 0;
    vector<string> final(10);
    while((pos = og.find(" "))!=string::npos){
        string word = og.substr(0,pos);
        int position = extractdigit(word);
        final[position] = removedigits(word);
        og.erase(0,pos+1);
    }
    string word = og;
    int position = extractdigit(word);
    final[position] = removedigits(word);

    for(int i=0;i<final.size();i++){
        if(!final[i].empty()){
            cout<<final[i]<<" ";
        }
    }
    cout<<endl;

    return 0;
}