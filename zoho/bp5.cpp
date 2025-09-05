#include<iostream>
using namespace std;
void prime_numbers(int n ,int arr[]){
    for(int i=0;i<n;i++){
        int num = arr[i];
        int cnt =0;
        if(num<=1){
            continue;
        }
        else{
            for(int j=1;j<=num;j++){
                if(num%j==0){
                    cnt+=1;
                }
            }
        }
        if(cnt==2){
            cout<<num<<"  ";
        }
    }
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    prime_numbers(n,arr);
    return 0;
}