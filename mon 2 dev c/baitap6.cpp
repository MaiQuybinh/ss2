#include <stdio.h>
int main() {
	int a = 7;
	int b = 5;
	int c = 4;
	int d = 1;
	
	int A = a * b - 2 *c + 3 * ( a - d);
	
    printf("Nhap a:%d\n",a);
	printf("Nhap b:%d\n",b);
	printf("Nhap c:%d\n",c);
	printf("Nhap d:%d\n",d);
	printf("Gia tri cua bieu thuc la:%d\n",A);
	return 0;
}
