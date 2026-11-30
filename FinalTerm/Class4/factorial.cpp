#include <iostream>
using namespace std;

int main()
{
    int n;
	cin >> n;
	// calculate n!

	int result = 1;

	for (int i = 2; i <= n; i++) {
		result = result * i;
	}

	cout << "Factorial of " << n << ": " << result << endl;

    return 0;
}