#include<iostream>
#include<cmath>
using namespace std;
int gcd(int a ,int b){
    if(b==0){
        return a;
    }
    return gcd(b,a%b);
}
void convert(double n){
    int integer_part = floor(n);
    double fractional_part = n-integer_part;
    int precision = 10000;
    int numerator = round(fractional_part*precision);
    int denominator = precision;
    int common_divisor = gcd(numerator,denominator);
    numerator/=common_divisor;
    denominator/=common_divisor;
    if (numerator == 0) {
        cout << integer_part << endl;
    } else {
        cout << integer_part << " " << numerator << "/" << denominator << endl;
    }
}
int main(){
    double n;
    cin>>n;
    convert(n);
}