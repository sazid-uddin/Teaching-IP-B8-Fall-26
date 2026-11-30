#include <iostream>
using namespace std;

// function definition is consisted of 4 things
// 1. return type
// 2. function name
// 3. function input/parameter
// 4. function body
// int triangularNumber(int n) {
// 	// find and return the nth triangular number
// 	// body
// }

// Function prototype consists of 3 things
// except function body
// int triangularNumber(int n);
// int func1();
// int func2();
// int func3();
// int func4();

void swap(int x, int y)
{
	int a = 5;
	// int a = 10;
	int temp = x;
	x = y;
	y = temp;
}

void calculateTriangularNumber(int n)
{
	int i, triangularNumber = 0;
	if (cond) {
		return;
	}
	for (i = 1; i <= n; ++i)
	{
		if (cond) {
			break;
		}
		triangularNumber += i;
	}
	cout << "Triangular number " << n << " is " << triangularNumber << endl;
}

int main()
{
	int a = 5;
	int b = 10;
	// int x; -> similar to function prototype
	// x = 5;

	// triangularNumber(5); // 5 is an actual parameter
	// triangularNumber(x, y, 'x');
	// triangularNumber(y, x, 'x');

	// swap(a, b);
	// cout << "a: " << a << endl;
	// cout << "b: " << b << endl;

	// swap(b, a);
	// cout << "a: " << a << endl;
	// cout << "b: " << b << endl;

	calculateTriangularNumber(10);
	calculateTriangularNumber(20);
	calculateTriangularNumber(30);

	return 0;
}

// int triangularNumber(int n, int m, char c) { // int n is a formal parameter
// 	// find and return the nth triangular number
// 	// body
// }