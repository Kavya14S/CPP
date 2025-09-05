#include<iostream>
#include<vector>
#include<utility>
using namespace std;
int main(){
    int sum=0;
    vector<pair<int,int>> nums = {{1,2},{10,15},{5,-4}};
    for(int i=0;i<nums.size();i++){
        sum+=nums[i].second;
    }
    cout<<"sum : "<<sum;
    return 0;
}