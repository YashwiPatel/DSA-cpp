// pair in stl  : pair is part of utility library 
#include<iostream>
#include<vector>
#include<list>
using namespace std;
int main(){
    pair<int,int>p={1,2};
    cout<<p.first<<endl;
    cout<<p.second<<endl;

    pair<string,int>p1={"shardha",12};
    pair<int,pair<string,int>> p2={123,{"apple",12}};
    cout<<p2.second.first<<endl;

    return 0;
}

