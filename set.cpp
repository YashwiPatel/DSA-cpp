//set stores unique value and in sorted manner it uses self balancing tree tc is o(log n)

// #include<iostream>
// #include<set>
// using namespace std;
// int main(){
//     set<int> s;

//     s.insert(1);
//     s.insert(2);
//     s.insert(3);
//     s.insert(4);
//     s.insert(5);

//     s.insert(3);
//     s.insert(4);
//     s.insert(5);

//     cout<<s.size()<<" "<<endl;

//     for(auto val:s){
//         cout<<val<<" ";
//     }
//     cout<<endl;
//     return 0;
// }


//lower bound  it means return value equal to key if not found then return value just larger then lower bound nd if no lw or higher value avl then return end value
// #include<iostream>
// #include<set>
// using namespace std;
// int main(){
//     set<int> s;
//     s.insert(1);
//     s.insert(2);
//     s.insert(3);
//     s.insert(9);
//     s.insert(5);
//     s.insert(6);
//     s.insert(7);
//     s.insert(8);
    
//     cout<<"the lower bound is "<<*(s.lower_bound(4))<<endl;
//     for(auto val:s){
//         cout<<val<<" ";
//     }
//     cout<<endl;
//     return 0;
// }
//uper bound   it mean return the valuegrater than then the key only no equal or lower value then key
// #include<iostream>
// #include<set>
// using namespace std;
// int main(){
//     set<int> s;
    
//     s.insert(1);
//     s.insert(2);
//     s.insert(3);
//     s.insert(9);
//     s.insert(5);
//     s.insert(6);
//     s.insert(7);
//     s.insert(8);

//     cout<<"the upper bound is "<<*(s.upper_bound(5))<<endl;
//     for(auto val:s){
//         cout<<val<<" ";
//     }
//     cout<<endl;
//     return 0;

// }
// types of set
//multiset 
// #include<iostream>
// #include<set>
// using namespace std;
// int main(){
//     multiset<int> s;
    
//     s.insert(1);
//     s.insert(2);
//     s.insert(3);
//     s.insert(9);
//     s.insert(5);
//     s.insert(6);
//     s.insert(7);
//     s.insert(8);

//     s.insert(9);
//     s.insert(5);
//     s.insert(6);

//     cout<<"the upper bound is "<<*(s.upper_bound(5))<<endl;
//     for(auto val:s){
//         cout<<val<<" ";
//     }
//     cout<<endl;
//     return 0;

// }

// unordered set stores data randomply

#include<iostream>
#include<unordered_set>
using namespace std;
int main(){
    unordered_set<int> s;
    
    s.insert(1);
    s.insert(2);
    s.insert(3);
    s.insert(9);
    s.insert(5);
    s.insert(6);
    s.insert(7);
    s.insert(8);

    s.insert(9);
    s.insert(5);
    s.insert(6);

    for(auto val:s){
        cout<<val<<" ";
    }
    cout<<endl;
    return 0;

}