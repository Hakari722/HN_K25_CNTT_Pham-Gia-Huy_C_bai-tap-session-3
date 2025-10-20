#include <stdio.h>

int main() {
	int n;
	int a, b, c, d;
	int sum;
	printf("nhap so nguyen co bon chu so:");
	scanf("%f", &n);
	a = n / 1000;
	b = (n / 100) % 10;
	c = (n / 10) % 10;
	d = n % 10;
	sum = a + b + c + d;
	printf("tong cac chu so = %d\n", sum);
	
	return 0;
}

