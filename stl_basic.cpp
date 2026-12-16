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
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>vec4={1,2,3,4,5};
    for(int val:vec4){
        cout<<val<<" ";
    }
    cout<<endl;
    cout<<" front : "<<vec4.front()<<endl;
    cout<<" back : "<<vec4.back()<<endl;
    cout<<vec4.capacity()<<endl;
    return 0;
}