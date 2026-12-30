#include<iostream>
using namespace std;

void bubbleSort(int arr[], int n) {
    for(int i=0; i<n-1; i++) {
        for(int j=0; i<n-i-1; j++) {
            if(arr[j] > arr[j+1]) {
                swap(arr[j], arr[j+1]);
            }
        }
    }
}

void printArray(int arr[], int n) {
    for(int i=0; i<n; i++) {
        cout << arr[i] << " " << endl;
    }
}

int main() {
    int arr[] = { 4, 3, 2, 1 };
    int n = 4;

    bubbleSort(arr, n);
    printArray(arr, n);

    return 0;
}