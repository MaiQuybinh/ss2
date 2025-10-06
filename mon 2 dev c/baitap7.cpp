#include <stdio.h>

int main() {
    int number = 12345;
    int sum = 0;

    
    sum += number % 10;    // don vi
    number = number / 10;

    sum += number % 10;    //  hang chuc
    number = number / 10;

    sum += number % 10;    //  hang tram
    number = number / 10;

    sum += number % 10;    //  hang nghin
    number = number / 10;

    sum += number % 10;    //  chuc nghin

    printf("Tong cac chu so = %d\n", sum);

    return 0;
}


