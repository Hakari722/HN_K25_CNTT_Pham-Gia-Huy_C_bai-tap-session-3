#include <stdio.h>

int main () {
	float canhDay, chieuCao;
	float dien_tich_tam_giac;
	printf("nhap do dai canh day:");
	scanf("%f", &canhDay);
	printf("nhap chieu cao:");
	scanf("%f", &chieuCao);
	dien_tich_tam_giac = 0.5 * canhDay * chieuCao;
	printf("dien tich hinh tam giac = %2.f\n", dien_tich_tam_giac);
	
	return 0;
}
