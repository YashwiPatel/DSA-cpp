// map in stl works like a key value pair where key is unique and it arranges every value in accending order

// #include<iostream>
// #include<map>
// using namespace std;
// int main(){
//     map<string,int>m;
//     m["tv"]=100;
//     m["mobile"]=200;
//     m["cable"]=20;

//     m.insert({"charger",25});
//     m.emplace("pen",30);

//     for(auto p:m){
//         cout<<p.first<<" "<<p.second<<endl;
//     }
//     cout<<"cout is :"<<m.count("tv")<<endl;
    
//     m.erase("cable");
//     for(auto p:m){
//         cout<<p.first<<" "<<p.second<<endl;
//     }
//     return 0;
// } // find function pending


// types of map multimap and unordered map 
//multiple map is multiple keys can be stored and same value can be multiple stored []is not used time complexity is o(n)
// #include<iostream>
// #include<map>
// using namespace std;
// int main(){
//     multimap<string,int>m;
//     m.emplace("tv",100);
//     m.emplace("tv",100);
//     m.emplace("tv",100);
//     m.emplace("tv",100);

//     m.erase(m.find("tv"));                   // to remove the first tv and m.erase("tv ")to erase every tv stored

//     for(auto p:m){
//         cout<<p.first<<p.second<<endl;
//     }
//     return 0;
// }

//unordered map   stores data in random order and values cannot be duplicted time complexity is o(1)
#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
    unordered_map<string,int> m;
    m.emplace("tv",100);
    m.emplace("tv",100);
    m.emplace("tv",100);
    m.emplace("tv",100);
    m.emplace("laptop",200);
    m.emplace("mobile",400);

    for(auto p:m){
        cout<<p.first<<" " <<p.second<<endl;
    }

    return 0;
}