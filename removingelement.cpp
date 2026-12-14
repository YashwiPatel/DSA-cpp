//removing element
#include<iostream>
using namespace std;

int main(){
    int arr[7]={1,1,2,2,3,3,1};
    int target = 1;
    int i=0;

    for(int j=0;j<7;j++){
        if(arr[j]!=target){
            arr[i]=arr[j];
            i++;
        }
    }

    for(int k=0;k<i;k++){
        cout<<arr[k]<<" ";
    }

    cout<<"\nRemaining elements: "<<i;

    return 0;
}
