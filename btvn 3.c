#include <stdio.h>
#include <math.h>

int main() {
	float banKinh, chuVi, dienTich;
	scanf("%f", &banKinh);
	chuVi = 2 * M_PI * banKinh;
	dienTich = M_PI * banKinh * banKinh;
	printf("chuVi hinh tron la:%2.f\n", chuVi);
	printf("dienTich hinh tron la:%2.f\n", dienTich);
	
	return 0;
}
