#include <bits/stdc++.h>
using namespace std;

// function to calculate factorial
int fact(int n)
{
    int res = 1;
    for (int i = 2; i <= n; i++)
        res = res * i;
    return res;
}

// apply the formula
double count_heads(int n, int r)
{
    double output;
    output = fact(n) / (fact(r) * fact(n - r));
    output = output / (pow(2, n));
    return output;
}

// Driver function
int main()
{
    int n , r;
    cin>>n;
    cin>>r;
    
    // call count_heads with n and r
    cout << count_heads(n, r);
    return 0;
}