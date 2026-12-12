
#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    int arr[5]={0,1,0,3,12};
    int nonzero=0;
    int zero=0;

    for(int i=0;i<5;i++){
        if(arr[nonzero]!=0){
            swap(arr[nonzero],arr[zero]);
            nonzero++;
            zero++;
        }
        else{
            nonzero++;
        }
    }

    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}
