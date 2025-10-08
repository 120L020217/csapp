#include <stdio.h>
/*
	以下为Windows x86 下的c源代码
	在Windows x64 下需要把printf中所有的%ld改为%lld
*/
int main() {
	char c;
	short s;
	int i;
	long l;
	long long ll;
	float f;
	double d;
	long double ld;
	int* pt;
	printf("Windows x86\n");
	printf("char: %ld\n", sizeof(c));
	printf("short: %ld\n", sizeof(s));
	printf("int: %ld\n", sizeof(i));
	printf("long: %ld\n", sizeof(l));
	printf("long long: %ld\n", sizeof(ll));
	printf("float: %ld\n", sizeof(f));
	printf("double: %ld\n", sizeof(d));
	printf("long double: %ld\n", sizeof(ld));
	printf("pointer: %ld\n", sizeof(int *));
}