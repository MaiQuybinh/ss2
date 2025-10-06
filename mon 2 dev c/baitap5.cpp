#include <stdio.h>
int main () {
	int a = 6;
	int b = 8;
	float c = 5.7;
	
	float tongThuc = a + b + c;
	int tongNguyen = a + b + (int)c;
	
	printf("Tong cua 3 so(float):%.2f\n", tongThuc);
	printf("Tong nguyen cua 3 so(int):%d\n", tongNguyen);
	
	return 0;
}
