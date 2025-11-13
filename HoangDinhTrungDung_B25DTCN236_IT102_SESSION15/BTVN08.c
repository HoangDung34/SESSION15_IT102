#include <stdio.h>

int removeDuplicates(int arr[], int size) {
    int i, j, k;
    for (i = 0; i < size; i++) {
        for (j = i + 1; j < size; j++) {
            if (arr[i] == arr[j]) {
                for (k = j; k < size - 1; k++) {
                    arr[k] = arr[k + 1];
                }
                size--;
                j--;
            }
        }
    }
    return size;
}

int main() {
    int n, i;
    int arr[100];

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    n = removeDuplicates(arr, n);

    printf("Mang sau khi loai bo phan tu trung lap:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("Kich thuoc moi cua mang la: %d\n", n);

    return 0;
}

