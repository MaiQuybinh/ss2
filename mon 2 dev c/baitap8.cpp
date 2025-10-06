#include <stdio.h>

int main() {
    int number = 12345;
    int result = 0;

    while (number != 0) {
        int digit = number % 10;       // lay so cuoi
        result = result * 10 + digit;  // ket qua dao nguoc
        number = number / 10;          // ba so cuoi
    }

    printf("So dao nguoc: %d\n", result);

    return 0;
}

