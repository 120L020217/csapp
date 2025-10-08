//#include <stdio.h>
//
//int main() {
//	int n = 0;
//	scanf_s("%d", &n);
//	float g = 0;
//	g = (float)Fib(n) / (float)Fib(n + 1);
//	printf("%.8f", g);
//}
//
//int Fib(int n) {
//	if (n <= 2) return 1;
//	return Fib(n - 1) + Fib(n - 2);
//}

#include <stdio.h>

int main() {
	int n;
	scanf_s("%d", &n);
	for (int i = 1; i <= n; i++)
	{
		printf("%d : %d\n", i, fib(i));
	}
}

int fib(int n)
{
	if (n <= 2) return 1;
	return fib(n - 1) + fib(n - 2);
}