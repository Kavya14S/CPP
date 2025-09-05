#include<iostream>
using namespace std;
int main(){
    // cout<<"hello"<<endl;
    // int a=10,b=5,c=8,d=4,y;
    // y=a/b^c*a%(c+d)<<d-2;
    // std::cout<<y<<std::endl;
    // int x = 5;
    // cout<<x++ + ++x +1 + --x + x--<<endl;
    // int x =3,y;
    // y=x++ + ++x;
    // cout<<x<<endl;
    // int x=3,y;
    // y = ++x - x++ + ++x;
    // cout<<x<<endl<<y<<endl;
    // int x=1, y=2, z;
    // z= x++ +y++ +x +y + ++x + ++y;
    // cout<<"x= "<<x<<endl<<"y= "<<y<<endl<<"z= "<<z<<endl;
    int x=10, y=20, z;
    z= x-- - x++ + --y - ++y + --x - y-- + ++x - y++;
    cout<<"x= "<<x<<endl<<"y= "<<y<<endl<<"z= "<<z<<endl;
    return 0;
}