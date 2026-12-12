// Given an integer array nums, return true if any value appears at least twice in the array, and return false if every element is distinct.

#include<iostream>
using namespace std;
int main(){
    int arr[4]={1, 2, 3, 1};
    for(int i=0;i<4;i++){
        for(int j=i+1;j<4;j++){
            if(arr[i]==arr[j]){
                cout<<"true";
            }
        }
    }
    
    return 0;
}