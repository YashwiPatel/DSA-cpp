
// #include<iostream>
// #include<algorithm>
// using namespace std;

// int main() {

//     int arr[9] = {1,8,6,2,5,4,8,3,7};
//     int max_water = 0;

//     for(int i=0;i<9;i++) {
//         for(int j=i+1;j<9;j++) {
//             int width=j-i;
//             int height=min(arr[i], arr[j]);
//             int area=width * height;

//             if(max_water < area) {
//                 max_water = area;
//             }
//         }
//     }

//     cout << max_water << endl;
//     return 0;
// }

//optimized version
#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int arr[9]={1,8,6,2,5,4,8,3,7};
    int max_water = 0;
    int left_pointer=0;
    int right_pointer=8;

    while(left_pointer < right_pointer){
        int width=right_pointer-left_pointer;
        int height=min(arr[left_pointer],arr[right_pointer]);
        int area=width * height;

        max_water=max(max_water,area);
        if(arr[left_pointer]<arr[right_pointer]){
            left_pointer++;
        }
        else{
            right_pointer--;
        }

    }
    cout<<max_water<<" ";
    return 0;
}

