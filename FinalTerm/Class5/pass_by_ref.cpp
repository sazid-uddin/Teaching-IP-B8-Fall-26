#include <iostream>
using namespace std;

void swap(int *x, int *y)
{
	int temp = *x;
	*x = *y;
	*y = temp;
}


int main()
{
	int a = 5;
	int b = 10;

	cout << "Before a: " << a << endl;
	cout << "Before b: " << b << endl;
	swap(&a, &b); // pass by reference (reference of original data)
	cout << "After  a: " << a << endl;
	cout << "After  b: " << b << endl;

	return 0;
}