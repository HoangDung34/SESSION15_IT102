#include <stdio.h>

int reverseNumber(int number) {
    int reversed = 0;
    int digit;

    while (number != 0) {
        digit = number % 10;         
        reversed = reversed * 10 + digit; 
        number = number / 10;         
    }

    return reversed;
}

int main() {
    int number;

    printf("Nhap mot so nguyen: ");
    scanf("%d", &number);

    printf("So dao nguoc cua %d la: %d\n", number, reverseNumber(number));

    return 0;
}

