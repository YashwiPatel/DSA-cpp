// #include<iostream>
// #include<stack>
// #include<vector>
// using namespace std;
// int main(){
//     stack<int>stk;

//     stk.push(0);
//     stk.push(1);
//     stk.push(2);
//     stk.push(3);

//     stk.pop();
    
//     while(!stk.empty()){
//         cout<<stk.top()<<" ";
//         stk.pop();
//     }
    
//     return 0;
// }

// swap function
// #include<iostream>
// #include<stack>
// using  namespace std;
// int main(){
//     stack<int>stk;

//     stk.push(0);
//     stk.push(1);
//     stk.push(2);
//     stk.push(3);
//     stk.push(4);

//     stack<int>stk1;
//     stk1.swap(stk);
//     cout<<"size of stk: "<<stk.size()<<endl;
//     cout<<"size of stk1: "<<stk1.size()<<endl;

//     while(!stk.empty()){
//         cout<<stk.top()<<" ";
//         stk.pop();        // if not present then program goes in endless loop
//     }
//     cout<<endl;

//     while(!stk1.empty()){
//         cout<<stk1.top()<<" ";
//         stk1.pop();        // if not present then program goes in endless loop
//     }

//     cout<<endl;

//    
//     return 0;
// }

// Queue
// #include<iostream>
// #include<queue>
// using namespace std;
// int main(){
//     queue<int>q;

//     q.push(1);
//     q.push(2);
//     q.push(3);
//     q.push(4);

//     queue<int>q1;
//     q1.swap(q);

//     cout<<"size of q: "<<q.size()<<" "<<endl;
//     cout<<"size of q1:"<<q1.size()<<" "<<endl;

//     while(!q.empty()){
//         cout<<q.front()<<" ";
//         q.pop();
//     }
//      while(!q1.empty()){
//         cout<<q1.front()<<" ";
//         q1.pop();
//     }
//     cout<<endl;
//     cout<<endl;

//     return 0;
// }

//priority queue  basically the larget element gets higher priority

// #include<iostream>
// #include<queue>
// using namespace std;
// int main(){
//     priority_queue<int>q;

//     q.push(4);
//     q.push(6);
//     q.push(10);
//     q.push(8);
     
//     cout<<"the size of q: "<<q.size()<<endl;
//     while(!q.empty()){
//         cout<<q.top()<<" ";
//         q.pop();
//     }
//     cout<<endl;
//     return 0;
// }

//reverse priority queue

#include<iostream>
#include<queue>
#include<vector>
using namespace std;
int main(){
    priority_queue<int,vector<int>,greater<int>>q;

    q.push(10);
    q.push(3);
    q.push(8);
    q.push(4);
    q.push(5);

    cout<<"the size of q: "<<q.size()<<endl;

    while(!q.empty()){
        cout<<q.top()<<" ";
        q.pop();
    }
    cout<<endl;
    return 0;
}