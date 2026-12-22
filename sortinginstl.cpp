#include<iostream>
#include<vector>
#include<algorithm>
#include<functional>
using namespace std;

int main(){
    int arr[5]={3,5,1,8,2};

    // Array ascending order
    sort(arr,arr+5);

    for(int val:arr){
        cout<<val<<" ";
    }
    cout<<endl;

    // Array descending order
    sort(arr,arr+5,greater<int>());

    for(int val:arr){
        cout<<val<<" ";
    }
    cout<<endl;

    // Vector ascending order
    vector<int>v={55,22,11,88};

    sort(v.begin(),v.end());

    for(int val:v){
        cout<<val<<" ";
    }
    cout<<endl;

    // Vector descending order
    sort(v.begin(),v.end(),greater<int>());

    for(int val:v){
        cout<<val<<" ";
    }
    cout<<endl;

    // Vector of pairs - descending order
    vector<pair<int,int>>vec={{1,2},{2,3},{3,4}};

    sort(vec.begin(),vec.end(),greater<pair<int,int>>());

    for(auto val:vec){
        cout<<val.first<<" "<<val.second<<endl;
    }

    return 0;
}