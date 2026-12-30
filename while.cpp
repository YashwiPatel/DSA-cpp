#include <iostream>
#include <climits>
using namespace std;

int main() {

    int arr[6] = {12, 35, 1, 10, 34, 35};

    int largest = INT_MIN;
    int secondLargest = INT_MIN;

    int i = 0;

    while(i < 6) {

        if(arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
        }
        else if(arr[i] > secondLargest && arr[i] != largest) {
            secondLargest = arr[i];
        }

        i++;
    }

    if(secondLargest == INT_MIN) {
        cout << "No second largest element";
    }
    else {
        cout << "Second largest element = " << secondLargest;
    }

    return 0;
}