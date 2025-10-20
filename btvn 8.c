#include <stdio.h>

int main() {
	int n;
	int a, b, c, d;
	int reverse;
	printf("nhap mot so nguyen co 4 chu so:");
	scanf("%f", &n);
	a = n / 1000;
	b = (n/100) % 10;
	c = (n/10) % 10;
	d = n % 10;
	reverse = d * 1000 + c * 100 + b * 10 + a;
	printf("so nghich dao la = %d\n", reverse);
	
	return 0;
	
	
}
