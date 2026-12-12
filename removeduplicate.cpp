// Remove Duplicates from Sorted Array
#include<iostream>
using namespace std;

int main(){
    int arr[5]={1, 1, 2, 2, 3};
    int i=0;

    for(int j=1;j<5;j++){
        if(arr[i]!=arr[j]){
            i++;
            arr[i]=arr[j];
        }
    }

    for(int k=0;k<=i;k++){
        cout<<arr[k]<<" ";
    }
}