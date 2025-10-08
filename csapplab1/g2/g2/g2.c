#include <stdio.h>

int main() {
	int n = 0;
	scanf_s("%d", &n);
	float g = 0;
	int fib[102];
	fib[1] = 1;
	fib[2] = 1;
	for (int i = 3; i < 102; i++) {
		fib[i] = fib[i - 1] + fib[i - 2];
	}
	g = (float)fib[n] / (float)fib[n + 1];
	printf("%.8f", g);
}