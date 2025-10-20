#include <stdio.h>

int main() {
	float toan, van, anh;
	float tong_diem, diem_trung_binh;
	printf("nhap diem toan:");
	scanf("%f", &toan);
	printf("nhap diem van:");
	scanf("%f", &van);
	printf("nhap diem anh:");
	scanf("%f", &anh);
	tong_diem = toan + van + anh;
	diem_trung_binh = tong_diem / 3;
	printf("tong diem = %2.f\n", tong_diem);
	printf("diem trung binh = %2.f\n", diem_trung_binh);
	
	return 0;
}
