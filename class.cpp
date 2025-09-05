#include<iostream>
using namespace std;
class books{
    public:
        string title;
        string author;
        int price;
        books(string t,string a,int p){
            title = t;
            author = a;
            price = p;
        }
        void display(){
            cout<<"title : "<<title<<endl;
            cout<<"author : "<<author<<endl;
            cout<<"price : "<<price<<endl;
        }
};
int main(){
    books b1("untold story","kavya",120000);
    books b2("kavitha","kavi",540000);
    b1.display();
    b2.display();
    return 0;
}