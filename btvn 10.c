#include <stdio.h>
#include <math.h>

int main() {
	int a, b;
	float S;
	printf("nhap so nguyen duong a:");
	scanf("%f", &a);
	printf("nhap so nguyen duong b:");
	scanf("%f", &b);
	S = sqrt(a+sqrt(b+1)) + sqrt(b+sqrt(a*a + b*b));
	printf("gia tri cua bieu thuc = %2.f\n", S);
	
	return 0;
	
}
