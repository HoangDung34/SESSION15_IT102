#include <stdio.h>

void printArray(int arr[], int size) {    
    for (int i = 0; i < size; i++) {
        printf("Nhap Array[%d]: ", i);
        scanf("%d", &arr[i]);  
    }
}

int main() {
    int size, sum = 0;
    int arr[100];
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &size);
    
    printArray(arr, size); 
    
    for (int i = 0; i < size; i++) {
        sum += arr[i];  
    }
    
    printf("Tong cac phan tu trong mang la: %d\n", sum);
    
    return 0;
}

