#include <stdio.h>

int main() {
	int a[5] = { 1,2,3,4,5 };
	unsigned len = 1111111; int b = -100;
	if (len < b) printf("有符转无符\n");
	else printf("无符转有符\n");
	printf("sum = %d", sum(a, len));
}

int sum(int a[], unsigned len) {
	int i,sum = 0;
	for (i = 0; i <= len - 1; i++)
		sum += a[i];
	return sum;
}