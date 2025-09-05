#include<iostream>
using namespace std;
int main(){
    int mat[10][10];
    int sum = 0;
    for(int i=0;i<10;i++){
        for(int j=0;j<10;j++){
            cin>>mat[i][j];
            if(i==j){
                sum+=mat[i][j];
            }
        }
    }
    cout<<sum;
    return 0;
}