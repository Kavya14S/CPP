#include<iostream>
using namespace std;
int main(){
    int arr[] = {1,10,-1,5,6,-1,7,-99,8,10};
    for(auto num:arr){
        if(num==-1){
            continue;
        }
        else if(num==-99){
            break;
        }
        else{
            cout<<num<<endl;
        }
    }
    return 0;
}