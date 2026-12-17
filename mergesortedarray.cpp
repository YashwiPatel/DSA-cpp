// merge sorted array

#include<iostream>
using namespace std;

int main(){

    int nums1[6]={1, 2, 3, 0, 0, 0};
    int nums2[3]={2, 5, 6};
    int m=3;
    int n=3;
    int i=m-1;
    int j=n-1;
    int k=m+n-1;

    while(i>=0 && j>=0){
        if(nums1[i]>nums2[j]){
            nums1[k]=nums1[i];
            i--;
        }
        else{
            nums1[k]=nums2[j];
            j--;
        }
        k--;
    }
    while(j>=0){
        nums1[k]=nums2[j];
        j--;
        k--;
    }
    for(int i=0;i<m+n;i++){
        cout<<nums1[i]<<" ";
    }
    return 0;
}
