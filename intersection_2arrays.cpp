#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;
int main(){
    int arr1[6]={1,2,2,2,3,4};
    int arr2[3]={2,2,1};
     
    int m=6;
    int n=3;

    unordered_set<int>s;
    vector<int>result;

    //inserting element in set 
    for(int i=0;i<m;i++){
        s.insert(arr1[i]);
    }
    for(int i=0;i<n;i++){
        if(s.find(arr2[i]) !=s.end()){
            result.push_back(arr2[i]);
            s.erase(arr2[i]);
        }
    }
    for(int i=0;i<result.size();i++){
        cout<<result[i]<<" ";
    }
    return 0;
}