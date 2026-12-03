#include <iostream>
using namespace std;
int N = 10;

int minimum (int arr[]) {
	int min = a[0];
	for (int i = 1; i < N; i++) {
		if (arr[i] < min) {
			min = arr[i];
		}
	}
	return min;
}

int minimum (int *arr, int N) {
	int min = *arr;
	for (int i = 1; i < N; i++) {
		if (*(arr+i) < min) {
			min = *(arr+i);
		}
	}
	return min;
}

int main()
{
    int arr[5] = {1000, 500, 200, 900, 1000};
    int arr[2] = {1000, 500, 200, 900, 1000};
    int arr[1000] = {1000, 500, 200, 900, 1000};
	minimum(arr, 5);

    return 0;
}