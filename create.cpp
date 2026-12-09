#include <iostream>
#include <vector>
using namespace std;

int main() 
{
	vector<char> vec = { 'a', 'b', 'c', 'd'};
	
	for(char val : vec) 
	{
		cout << val << endl;
	}

    //vectot function
    //1.size
    cout << "Size = " << vec.size() << endl;
    
    //2.push_back
    vec.push_back('f');
    cout << "Size = " << vec.size() << endl;
    
    //3.pop_back
    vec.pop_back();
    for(char val : vec) 
	{
		cout << val << endl;
	}
    cout << "Size = " << vec.size() << endl;
    

    cout << vec.at(2) << endl;
    
	return 0;
	
}