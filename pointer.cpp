#include <iostream>
using namespace std;

int main() 
{
    int a = 10;
    int* ptr = &a;

    cout << ptr << endl;
    cout << &a << endl;

    //pointer varaible ptr adresses which will be different
    cout << &ptr << endl;

    cout << "-----------------------------" << endl;
    
    //pointer to pointer concept
    int** parentPointer = &ptr;
    
    cout << &ptr << endl; //it prints ptr pointers address
    cout << parentPointer << endl; //it prints ptr pointers address which is stored in parent pointer
    
    cout << "-----------------------------" << endl;
    
    //Dereference operator => which prints the value at address
    cout << *(&a) << endl;
    cout << *(ptr) << endl;
    

    cout << "-----------------------------------------" << endl;
    cout << *(parentPointer) << endl;
    cout << (ptr) << endl;

    return 0;

}