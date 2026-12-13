#include <iostream>
using namespace std;

int main() 
{
    int arr[] = { 1, 2, 3, 4, 5 };
    cout << arr << endl; //it prints the address because array in c++ is always a pointer and it pointes oth index
    cout << *arr << endl; // it prints 1 which is forst elemnt and it is in oth index

    return 0;
}