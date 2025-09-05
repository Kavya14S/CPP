#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    // 1 .
    // vector<int> vec = {10,2,-1,4,79,60};
    // sort(vec.begin(),vec.end());
    // for(auto i : vec){
    //     cout<<i<<" ";
    // }

    // 2.
    // vector<int> vec = {1,2,3,4,5,6,7,8,9,10};
    // vector<int> :: iterator it;
    // it = vec.begin();
    // while(it != vec.end()){
    //     if(*it%2==0){
    //         vec.erase(it);
    //     }
    //     else{
    //         it++;
    //     }
    // }
    // for(auto i : vec){
    //     cout<<i<<" ";
    // }

    // 3.
    vector<int> vec1 = {1,2,3,4,5};
    vector<int> vec2 = {11,12,13,14,15};

    // one way
    for(int i = 0 ; i < 5 ; i++){
        swap(vec1[i],vec2[i]);
    }

    // other way 
    vec1.swap(vec2);

    for(auto i : vec1){
        cout<<i<<" ";
    }

    


    return 0;
}