#include <iostream>
using namespace std;

void array_times_two(int arr[], int N) {
	for (int i = 0; i<N; i++) {
		arr[i] = arr[i]*2;
	}
}

void array_times_two_on_copy(int arr[], int N) {
	int arr_copy[N];
	for (int i = 0; i<N; i++) {
		arr_copy[i] = arr[i];
	}
	for (int i = 0; i<N; i++) {
		arr_copy[i] = arr_copy[i]*2;
	}
}

int main()
{
    int a[3] = {2,3,4};
	array_times_two_on_copy(a, 3);
	for (int i = 0; i<3; i++) {
		cout << a[i] << endl;
	}

    return 0;
}