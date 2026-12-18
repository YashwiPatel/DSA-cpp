// next permutation

#include<iostream>
#include<algorithm>
using namespace std;

int main(){

    int arr[3]={1,2,3};
    int pivot=-1;

    // Step 1: Find pivot
    for(int i=3-2;i>=0;i--){
        if(arr[i]<arr[i+1]){
            pivot=i;
            break;
        }
    }

    // Step 2: If no pivot is found
    if(pivot==-1){
        reverse(arr,arr+3);
    }
    else{

        // Step 3: Find next greater element and swap
        for(int i=3-1;i>pivot;i--){
            if(arr[i]>arr[pivot]){
                swap(arr[i],arr[pivot]);
                break;
            }
        }

        // Step 4: Reverse the remaining elements
        int i=pivot+1;
        int j=3-1;

        while(i<j){
            swap(arr[i],arr[j]);
            i++;
            j--;
        }
    }

    // Print final array
    for(int i=0;i<3;i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}
