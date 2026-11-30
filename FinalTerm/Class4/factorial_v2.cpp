#include <iostream>
using namespace std;

// recursion / recursive function -> a function that calls itself

// void f1() { // infinite recursion, not acceptable
// 	f1();

// }

// solution to infinite recursion is a condition that break recursion
int factorial(int n)
{
	if (n == 1) {
		return 1;
	}
	return factorial(n - 1) * n;
}

int main()
{
	int n;
	cin >> n;

	cout << factorial(n);

	// f1();

	return 0;
}