//finding missing number
#include<iostream>
using namespace std;
int main(){
    int arr[3]={3,0,1};
    int n =3;
    int expectedsum = n*(n+1)/2;
    int actual_sum=0;
    

    for(int i=0;i<n;i++){
        actual_sum=actual_sum+arr[i];

    }
    
    int missingvalue=expectedsum-actual_sum;
    cout<<missingvalue<<" ";
    return 0;

}