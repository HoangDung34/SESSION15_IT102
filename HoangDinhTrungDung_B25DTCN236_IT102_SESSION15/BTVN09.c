#include <stdio.h>

int appearTheLeast(int ar[], int length) {
    int minCount = length + 1;
    int result = ar[0];

    for (int i = 0; i < length; i++) {
        int count = 0;

        for (int j = 0; j < length; j++) {
            if (ar[i] == ar[j]) {
                count++;
            }
        }

        if (count < minCount) {
            minCount = count;
            result = ar[i];
        }
    }

    return result;
}

int main() {
    int arr[] = {1, 2, 2, 56, 3};
    int length = sizeof(arr) / sizeof(arr[0]);

    int result = appearTheLeast(arr, length);

    printf("Phan tu xuat hien it nhat la: %d\n", result);

    return 0;
}

