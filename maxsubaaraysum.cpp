// maximiun subarray sum

// #include<iostream>
// using namespace std;

// int main(){
//     int arr[5]={1, 2, -5, 4, 6};
//     int maxsum=arr[0];

//     for(int i=0;i<5;i++){
//         int sum=0;

//         for(int j=i;j<5;j++){
//             sum=sum+arr[j];

//             if(sum>maxsum){
//                 maxsum=sum;
//             }
//         }
//     }

//     cout<<"Maximum subarray sum:"<<maxsum;
//     return 0;
// }
// efficient method
#include<iostream>
#include<climits>
#include<algorithm>
using namespace std;
int main(){
    int arr[8]={-2,1,-2,4,-1,2,1,-5};
    int currsum=0;
    int maxSum=INT_MIN;

    for(int i=0;i<8;i++){
        currsum=currsum+arr[i];
        maxSum=max(currsum,maxSum);

        if(currsum<0){
            currsum=0;
        }
    }
    cout<<maxSum;
    return 0;
}