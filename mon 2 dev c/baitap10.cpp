#include <stdio.h>
#include <math.h>
#include <stdlib.h>  

int main() {
    int a = 3, b = 4, c = 2;  
    double S;

    double numerator1 = sqrt(pow(a, 2) + pow(b, 2));     
    double term1 = numerator1 / (c + 1);               
    
    double term2 = (double)(a * b) / c;                  

    double term3 = sqrt(fabs(a - b) + pow(c, 2));        

    S = term1 + term2 - term3;

    printf("Gia tri cua bieu thuc S = %.2f\n", S);
    return 0;
}

