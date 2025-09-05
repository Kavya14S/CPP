#include<iostream>
using namespace std;
int main(){
    int i;
    cout<<"Enter no. b/w 2 and 7 : ";
    cin>>i;
    while(i<2 || i>7);
    {
        cout<<"Enter no. b/w 2 and 7 : ";
        cin>>i;
    }
    return 0;
}