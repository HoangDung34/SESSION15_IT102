#include <stdio.h>

void findMostFrequent(int arr[], int n, int element, int count) {
    int i, j, temp, maxTemp = 0;

    for (i = 0; i < n; i++) {
        temp = 0;
        for (j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                temp++;
            }
        }
        if (temp > maxTemp) {
            maxTemp = temp;
            element = arr[i];
            count = temp;
        }
    }
}

int main(){
    int n, i;
    int arr[100];
    int element, count;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    findMostFrequent(arr, n, &element, &count);

    printf("Phan tu xuat hien nhieu nhat la %d \n", element, count);

    return 0;
}

