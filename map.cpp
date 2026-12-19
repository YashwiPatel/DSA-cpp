// map in stl works like a key value pair where key is unique and it arranges every value in accending order

#include<iostream>
#include<map>
using namespace std;
int main(){
    map<string,int>m;
    m["tv"]=100;
    m["mobile"]=200;
    m["cable"]=20;

    m.insert({"charger",25});
    m.emplace("pen",30);

    for(auto p:m){
        cout<<p.first<<" "<<p.second<<endl;
    }
    cout<<"cout is :"<<m.count("tv")<<endl;
    
    m.erase("cable");
    for(auto p:m){
        cout<<p.first<<" "<<p.second<<endl;
    }
    return 0;
}