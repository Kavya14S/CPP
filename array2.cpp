#include<iostream>
using namespace std;
int main(){
    int arr1[5];
    int arr2[5];
    int res[5];
    cout<<"Give array 1 Elements"<<endl;
    for(int i=0;i<5;i++){
        cin>>arr1[i];
    }
    cout<<"Give array 2 Elements"<<endl;
    for(int i=0;i<5;i++){
        cin>>arr2[i];
    }
    for(int i=0;i<5;i++){
        res[i] = arr1[i]+arr2[i];
    }
    cout<<"the sumof 2 array Elements"<<endl;
    for(int i=0;i<5;i++){
        cout<<res[i]<<endl;
    }
    return 0;
}