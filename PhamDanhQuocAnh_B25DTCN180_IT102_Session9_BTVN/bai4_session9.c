#include <stdio.h>

int main() {
    int n, i;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    int arr[n]; // khai bao mang co n phan tu
    int sum = 0;

    // Nhap cac phan tu vao mang
    for (i = 0; i < n; i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d", &arr[i]);
        sum += arr[i]; // cong don cac phan tu
    }

    // Tinh gia tri trung binh
    float average = (float)sum / n;

    // In ket qua
    printf("\nGia tri trung binh cua cac phan tu trong mang la: %.2f\n", average);

    return 0;
}

