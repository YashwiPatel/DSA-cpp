// You are given an array where every number appears twice except one number. Find the number that appears only once

#include<iostream>
using namespace std;
int main(){
    int arr[5]={4, 1, 2, 1, 2};
    int num=0;

    for(int i=0;i<5;i++){
       num=num^arr[i];
    }

    cout<<num;
    return 0;
}