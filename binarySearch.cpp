#include <iostream>
#include <vector>
using namespace std;

int binarySearch(vector<int> arr, int target) { //iterative code
    int st = 0, end = arr.size()-1;

    while(st <= end) {
        int mid = st + (end - st) / 2;

        if(target > arr[mid]) {
            st = mid + 1;
        }else if(target < arr[mid]) {
            end = mid - 1;
        } else{
            return mid;
        }
    } 

    return -1;
}

int binarySearchUsingRecursion(vector<int> arr, int target, int st, int end) {
    if( st <= end) {
        int mid =  st + (end - st)/2;

        if(target > arr[mid]) {
            binarySearchUsingRecursion(arr, target, mid+1, end);
        }else if(target < arr[mid]) {
            binarySearchUsingRecursion(arr, target, st, mid-1);
        }else {
            return mid;
        }
    }

    return -1;
}


int main() {
    vector<int> arr = { -1, 0, 2, 4, 7, 8, 10 , 12 };
    int target = 12;

    cout << binarySearch(arr, target) << endl;

    return 0;
}
