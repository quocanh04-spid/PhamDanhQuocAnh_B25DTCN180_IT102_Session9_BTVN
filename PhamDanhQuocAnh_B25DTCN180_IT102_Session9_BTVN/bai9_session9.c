#include <stdio.h>

int main() {
    int a[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(a) / sizeof(a[0]);  // Tinh so phan tu trong mang

    int maxCount = 0;  // so lan xuat hien lon nhat
    int mostValue = a[0];  // gia tri xuat hien nhieu nhat

    // Duyet tung phan tu de dem so lan xuat hien
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (a[i] == a[j]) {
                count++;
            }
        }

        // Neu so lan xuat hien lon hon hien tai thi cap nhat
        if (count > maxCount) {
            maxCount = count;
            mostValue = a[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat trong mang la: %d\n", mostValue);
    return 0;
}

