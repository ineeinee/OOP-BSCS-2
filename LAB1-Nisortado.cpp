#include <iostream>
using namespace std;

int main (){
	
	int x = 10; 
	int y = 20;
	int *ptx = &x;
	int *pty = &y;
	
	cout << "Before swapping " << endl;
	cout << "x = " << *ptx <<  endl;	
cout << "y = " << *pty <<  endl;
cout << endl;	
	
	
swap(ptx,pty);

	cout << "after swapping " << endl;
	cout << "x = " << *ptx <<  endl;	
cout << "y = " << *pty <<  endl;
cout << endl;	
	
	return 0;
}