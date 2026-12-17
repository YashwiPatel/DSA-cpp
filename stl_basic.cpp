//Stl basic   push back
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec;        //initialization  of vector

//     vec.push_back(1); 
//     vec.push_back(2);
//     vec.push_back(3);
//     // vec.push_back(4);

//     for(int val:vec){
//         cout<<val<<" ";
//     }
//     cout<<endl; 

//     cout<< vec.size()<<endl;
//     cout<<vec.capacity()<<endl;


//     return 0;
// }

//pop back
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec1;

//     vec1.push_back(1);
//     vec1.push_back(2);
//     vec1.push_back(3);
//     vec1.push_back(4);
//     vec1.push_back(5);

//     vec1.pop_back();

//     for( int val:vec1){
//         cout<<val<<" ";
//     }
//     cout<<endl;
//     cout<<vec1.size()<<endl;
//     cout<<vec1.capacity()<<endl;
//     return 0;

// }
// indexing
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec2;

//     vec2.push_back(2);
//     vec2.push_back(4);
//     vec2.push_back(6);
//     vec2.push_back(8);

//     for(int val:vec2){
//         cout<<val<<" ";
//     }
//     cout<<endl;
//     cout<<vec2.capacity()<<endl;
//     cout<<"val at ind 2 : "<< vec2[2]<< " or "<<vec2.at(2)<<endl;
//     return 0;
// }

// front and back
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec3;
//     vec3.push_back(1);
//     vec3.push_back(3);
//     vec3.push_back(5);

//     for(int val :vec3){
//         cout<<val<<" ";
//     }
//     cout<<endl;
//     cout<<"value at ind 3 is : "<<vec3[2]<<endl;
//     cout<<"front :"<<vec3.front()<<endl;
//     cout<<"back :"<<vec3.back()<<endl;
//     return 0;
// }

//initalization of vector directly without push_back
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec4={1,2,3,4,5};
//     for(int val:vec4){
//         cout<<val<<" ";
//     }
//     cout<<endl;
//     cout<<" front : "<<vec4.front()<<endl;
//     cout<<" back : "<<vec4.back()<<endl;
//     cout<<vec4.capacity()<<endl;
//     return 0;
// }

// in case where we want the a vector of fixed size and containing same element
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec4(3,10);
//     for(int val:vec4){
//         cout<<val<<" ";
//     }
//     return 0;
// }

//vec containing value of another value
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec5={1,23,3,45,5,6};

//     vector<int>vec6(vec5);

//     for(int val : vec6){
//         cout<<val<<" ";
//     }
//     cout<<endl;

//     vec5.push_back(8);
//     for(int val :vec5){
//         cout<<val<<" ";
//     }
//     cout<<endl;

//     cout<<vec5.capacity()<<endl;
//     cout<<vec6.size()<<endl;
//     return 0;
// }

//erase function
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec7={1,2,3,4,5,6,7};
//     vec7.erase(vec7.begin());
//     for(int val :vec7){
//         cout<<val<<" ";
//     }
//     cout<<endl;
//     vec7.erase(vec7.begin()+2);
//     for(int val:vec7){
//         cout<<val<<" ";
//     }
//     cout<<endl;

//     vec7.erase(vec7.begin()+1,vec7.begin()+3);
//     for(int val:vec7){
//         cout<<val<<" ";
//     }
//     return 0;
    
// }

// insert function and clear function
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec8={1,2,3,5,6,7,8};
//     for(int val :vec8){
//         cout<<val<<" ";
//     }
//     cout<<endl;
//     vec8.insert(vec8.begin()+3,4);
//     for(int val :vec8){
//         cout<<val<<" ";
//     }
//     cout<<endl;
//     vec8.clear();
//     for(int val : vec8){
//         cout<<val<<" ";
//     }
//     cout<<endl;
//     cout<<vec8.capacity()<<endl;
//     cout<<"vector is empty:"<<vec8.empty();
//     return 0;
// }

//vectors iterator begin and end  begin points towards starting value and end points at the value after end elemnt which is garbage
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec9={1,2,3,4,5,6,7,8,9};

//     cout<<"begin value: "<<*(vec9.begin())<<endl;
//     cout<<"end: "<<*(vec9.end())<<endl;
//     //* is derefrence it helps in accesing the value
//     return 0;
// }

//iterator
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec1={1,2,3,45};

//     vector<int>::iterator it;
//     for(it=vec1.begin();it!=vec1.end();it++){
//         cout<<*(it)<<" ";
//     }
//     cout<<endl;
//     return 0;
// }

//reverse iteratpors
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>vec={2,3,4,56,7};
    vector<int>::reverse_iterator it;
    for(it=vec.rbegin();it!=vec.rend();it++){
        cout<<*(it)<<" ";
    }
    return 0;
}