#include <stdio.h>

int main() {
    int n, i;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];

    // Nhap cac phan tu trong mang
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    int countEven = 0, countOdd = 0;

    // In cac so chan
    printf("\nCac so chan trong mang la: ");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            countEven++;
        }
    }

    // In cac so le
    printf("\nCac so le trong mang la: ");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) {
            printf("%d ", arr[i]);
            countOdd++;
        }
    }

    // In tong so luong chan va le
    printf("\n\nTong so chan = %d", countEven);
    printf("\nTong so le = %d\n", countOdd);

    return 0;
}

