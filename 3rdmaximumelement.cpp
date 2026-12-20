// third maximum element 

#include <iostream>
#include <climits>
using namespace std;

int main() {

    int arr[] = {2, 2, 3, 1};
    int n = 4;

    long long first = LLONG_MIN;
    long long second = LLONG_MIN;
    long long third = LLONG_MIN;

    for(int i = 0; i < n; i++) {

        // Ignore duplicates
        if(arr[i] == first || arr[i] == second || arr[i] == third)
            continue;

        // Largest
        if(arr[i] > first) {
            third = second;
            second = first;
            first = arr[i];
        }

        // Second largest
        else if(arr[i] > second) {
            third = second;
            second = arr[i];
        }

        // Third largest
        else if(arr[i] > third) {
            third = arr[i];
        }
    }

    if(third == LLONG_MIN)
        cout << first;
    else
        cout << third;

    return 0;
}
