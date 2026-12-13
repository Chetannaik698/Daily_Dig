#include <iostream>
using namespace std;

int main() {
    int a = 10;
    int* ptr  = &a;

    cout << ptr << endl;
    ptr++;
    cout << ptr << endl;

    //airthametic operation on array
    int arr[] = { 1, 2, 3, 4, 5 };

    cout << *arr << endl; 
    cout << *(arr+1) << endl; 
    cout << *(arr+2) << endl; 
    cout << *(arr+3) << endl; 

    return 0;
}