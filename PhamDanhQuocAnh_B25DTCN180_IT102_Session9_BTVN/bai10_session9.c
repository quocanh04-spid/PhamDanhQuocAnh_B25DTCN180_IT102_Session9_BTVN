#include <stdio.h>

int main() {
    int a[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(a) / sizeof(a[0]);
    int i, j;

    int count[n]; // mang dem so lan xuat hien cua tung phan tu

    // Dem so lan xuat hien
    for (i = 0; i < n; i++) {
        count[i] = 1;
        for (j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                count[i]++;
            }
        }
    }

    // Tim so lan xuat hien lon nhat
    int maxCount = count[0];
    for (i = 1; i < n; i++) {
        if (count[i] > maxCount)
            maxCount = count[i];
    }

    // In ra tat ca cac phan tu co so lan xuat hien = maxCount
    printf("Cac phan tu xuat hien nhieu nhat la: ");
    int printed[n]; // danh dau phan tu da in
    for (i = 0; i < n; i++) printed[i] = 0;

    for (i = 0; i < n; i++) {
        if (count[i] == maxCount && !printed[i]) {
            printf("%d ", a[i]);
            // danh dau cac vi tri trung lap de khong in lai
            for (j = i + 1; j < n; j++) {
                if (a[j] == a[i]) printed[j] = 1;
            }
        }
    }

    printf("\n");
    return 0;
}

