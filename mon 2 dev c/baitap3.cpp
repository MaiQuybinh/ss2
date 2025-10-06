#include <stdio.h>
int main () {
	int a = 10;
	int b = 5;
	
	int Tong  = a + b;
	int  Hieu = a - b;
	int Tich = a * b;
	int Thuong = a / b;
	
	printf(" Tong cua %d va %d la %d\n", a, b, Tong); 
	printf(" Hieu cua %d va %d la %d\n", a, b, Hieu);
	printf(" Tich cua %d va %d la %d\n", a, b, Tich); 
	printf(" Thuong cua %d va %d la %d\n", a, b, Thuong); 
	
	return 0;
}
