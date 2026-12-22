// #include<iostream>
// #include<vector>
// #include<algorithm>
// #include<functional>
// using namespace std;

// int main(){
//     int arr[5]={3,5,1,8,2};

//     // Array ascending order
//     sort(arr,arr+5);

//     for(int val:arr){
//         cout<<val<<" ";
//     }
//     cout<<endl;

//     // Array descending order
//     sort(arr,arr+5,greater<int>());

//     for(int val:arr){
//         cout<<val<<" ";
//     }
//     cout<<endl;

//     // Vector ascending order
//     vector<int>v={55,22,11,88};

//     sort(v.begin(),v.end());

//     for(int val:v){
//         cout<<val<<" ";
//     }
//     cout<<endl;

//     // Vector descending order
//     sort(v.begin(),v.end(),greater<int>());

//     for(int val:v){
//         cout<<val<<" ";
//     }
//     cout<<endl;

//     // Vector of pairs - descending order
//     vector<pair<int,int>>vec={{1,2},{2,3},{3,4}};

//     sort(vec.begin(),vec.end(),greater<pair<int,int>>());

//     for(auto val:vec){
//         cout<<val.first<<" "<<val.second<<endl;
//     }

//     return 0;
// }

// custmized sorting
#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

// Custom comparator
bool comparator(pair<int,int> p1, pair<int,int> p2){
    if(p1.second < p2.second){
        return true;
    }
    if(p1.second>p2.second){
        return false;
    }
    if(p1.first>p2.first){
        return true;
    }
    else{
        return false;
    }
}

int main(){

    vector<pair<int,int>> vec={
        {1,2},{2,3},{3,4},{2,3},{2,4},{4,6}
    };

    sort(vec.begin(),vec.end(),comparator);

    for(auto val:vec){
        cout<<val.first<<" "<<val.second<<endl;
    }

    return 0;
}