#include <stdio.h>

/*
	在数学上,对所求的g = f(n)/f(n+1) 变形,有斐波那契数列公式 令a(n)=f(n)/f(n+1) 构成新数列,
	a(100)即为所求,递推公式为a(n) = 1/(1+a(n-1)) 其中a(1) = 1.
*/
int main() {
	double g = 1;
	for (int i = 0; i < 100; i++) {
		g = 1 / (1 + g);
	}
	printf("%.8lf", g);
}