// product of array
#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[4]= {1,2,3,4};
    int answer[4];
    for(int i=0;i<4;i++){
        int product=1;
        for(int j=0;j<4;j++){
            if(j!=i){
                product=product*arr[j];
            }
        }
        answer[i]=product;
    }
    for(int i=0;i<4;i++){
        cout<<arr[i]<<" "<< endl;
    }
    return 0;
}