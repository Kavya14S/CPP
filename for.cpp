#include<iostream>
using namespace std;
int main(){
    int sum = 0,n;
    cout<<"Enter the value of N : ";
    cin>>n;
    for(int i=1;i<=n;i++){
        sum+=i;
    }
    cout<<"SUM = "<<sum<<endl;

    return 0;
}