// majority of element in a array         brute force                                    
// #include<iostream>                                                         
// using namespace std;                                                          
// int main(){
//     int arr[7]={2, 1, 1, 1, 1, 2, 2};
    
//     int maxcount =0;
//     int majority =0;

//     for(int i=0;i<7;i++){
//         int count=0;

//         for(int j=0;j<7;j++){
//             if(arr[i]==arr[j]){
//                 count++;
//             }
//         }
//         if(count>maxcount){
//                 maxcount=count;
//                 majority=arr[i];
//             }
//     }
//     if (majority>7/2){
//         cout<<majority;
//     }
//     return 0;

// }

// efficent way Boyer-Moore work
#include<iostream>
using namespace std;

int main(){
    int arr[7]={2,2,1,1,1,2,2};

    int candidate=0;
    int count=0;

    for(int i=0;i<7;i++){

        if(count==0){
            candidate=arr[i];
        }

        if(arr[i]==candidate){
            count++;
        }
        else{
            count--;
        }
    }

    cout<<candidate;

    return 0;
}