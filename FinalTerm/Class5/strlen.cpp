#include <iostream>
// #include <string.h>
using namespace std;

int strlen (char *str) {
	int i = 0;
	while ((str+i) != '\0') {
		i++;
	}
	return i;
}

int strlen(char str[]) {
	int totalsize = sizeof(str);
	totalsize -= 1;
	return totalsize;
}

int main()
{
    char str[100] = "abcd"; // ['a', 'b', 'c', 'd', '\0']
	cout << strlen(str);

    return 0;
}