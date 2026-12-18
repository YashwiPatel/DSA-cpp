// //list is internally doubly link list  ,, random accese not possible
// #include<iostream>
// #include<vector>
// #include<list>
// using namespace std;
// int main(){
//     list<int>list={1,2,3};
//     list.push_back(4);
//     list.push_back(5);
//     list.push_front(0);

//     for(int val:list){
//         cout<<val<<" ";
//     }
//     return 0;
// }

//pop back and embrace function
// #include<iostream>
// #include<vector>
// #include<list>
// using namespace std;
// int main(){
//     list<int>l;

//     l.push_back(1);
//     l.push_front(0);
//     l.emplace_back(2);
//     l.emplace_front(-1);
//     l.emplace_back(3);
//     l.push_back(4);
    
//     for(int i : l){
//         cout<<i<<" ";
//     }

//     cout<<endl;

//     l.pop_back();
//     l.pop_front();
//     for(int i : l){
//         cout<<i<<" ";
//     }
//     return 0;
// }

//  DEQUE : double ended queue      random accese possible as it is implementes as dynamic array

// #include<iostream>
// #include<vector>
// #include<deque>
// using namespace std;
// int main(){
//     deque<int>d ={1,2,3};
//     d.push_back(4);
//     d.push_back(5);
//     d.push_back(6);
//     for(int val:d){
//         cout<<val<<" ";
//     }
//     return 0;

// }

// functions
#include<iostream>
#include<deque>
using namespace std;
int main(){
    deque<int>d1;
    d1.emplace_front(1);
    d1.emplace_back(2); 
    d1.emplace_back(3);
    d1.push_front(0);
    d1.pop_back();

    for(int val : d1){
        cout<<val<<" ";
    }
    cout<<endl;
    cout<<d1[2];
    return 0;
}