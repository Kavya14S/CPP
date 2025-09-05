#include<iostream>
using namespace std;
int pascal(int n , int r){
    int res = 1;
    for(int i = 0 ; i<r ; i++){
        res = res*(n-i);
        res /= (i+1);
    }
    return res;
}
int main(){
    // Type - 1
    // int n,r;
    // cout<<"Enter the row : ";
    // cin>>n;
    // cout<<"Enter the col : ";
    // cin>>r;
    // n-=1;
    // r-=1;
    // int res = pascal(n,r);
    // cout<<"The Element is : "<<res;

    // Type - 2
    int n;
    cout<<"Enter the Row no. : ";
    cin>>n;
    for(int c = 1 ; c<=n ; c++){
        int val = pascal(n-1,c-1);
        cout<<val;
    }
    return 0;
}
