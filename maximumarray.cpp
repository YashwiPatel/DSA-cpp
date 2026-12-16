// maximum subarray

#include<iostream>
using namespace std;
int main(){
    int arr[5]={1,2,3,4,5};

    for(int str=0;str<5;str++){
        for(int end=str;end<5;end++){
            for(int i=str;i<=end;i++){
                cout<<arr[i];
            }
            cout<<" ";
        }
        cout<<endl;
    }
    return 0;
}