#include<iostream>
#include<string>
using namespace std;
int main(){
    string fullname = "kavyasaravanan";
    cout<<"Full Name without space : "<<fullname<<endl;
    string fname {fullname,0,5};
    string lname = fullname.substr(5);
    string finalname = fname+lname;
    // cout<<"Full Name after space : "<<fname+" "+lname<<endl;
    finalname=finalname.insert(5," ");
    cout<<"Full Name after space : "<<finalname<<endl;

    return 0;
}