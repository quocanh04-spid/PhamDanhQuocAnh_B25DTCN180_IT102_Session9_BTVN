#include <stdio.h>

int main() {
    int n, i, x;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];

    // Nhap cac phan tu vao mang
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // Nhap gia tri can tim
    printf("Nhap gia tri x can tim: ");
    scanf("%d", &x);

    int found = 0; // bien danh dau neu tim thay

    printf("\nVi tri cua gia tri %d trong mang: ", x);
    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("%d ", i); // in vi tri tim thay
            found = 1;
        }
    }

    if (!found) {
        printf("Khong co trong mang.\n");
    } else {
        printf("\n"); // xuong dong neu co ket qua
    }

    return 0;
}

