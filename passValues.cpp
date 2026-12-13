#include <iostream>
using namespace std;

void changeAWithoutPointer(int a) //this is call by value
{
    a = 20;
}

void changeAWithPointer(int *ptr) //this is call by reference using pointers
{
    *ptr = 20;
}

void changeAWithAlias(int &b) //this is call by reference using alias here & repepresent anothe name of varible which represents main functions variable
{
    b = 20;
}

int main() {
    int a = 10;

    // changeAWithoutPointer(a);
    // changeAWithPointer(&a);
    changeAWithAlias(a);

    cout << "value of A: " << a << endl;

    return 0;

}