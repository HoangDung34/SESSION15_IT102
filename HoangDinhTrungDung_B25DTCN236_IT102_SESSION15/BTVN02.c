#include <stdio.h>

int sumDigits(int number) {
    int sum = 0;
    if (number < 0) {
        number = -number; 
    }

    while (number > 0) {
        sum = sum + number % 10;
        number = number / 10;
    }

    return sum;
}

int main() {
    int number;
    
    printf("Nhap mot so nguyen: ");
    scanf("%d", &number);
    
    printf("Tong cac chu so cua %d la: %d\n", number, sumDigits(number));
    
    return 0;
}

