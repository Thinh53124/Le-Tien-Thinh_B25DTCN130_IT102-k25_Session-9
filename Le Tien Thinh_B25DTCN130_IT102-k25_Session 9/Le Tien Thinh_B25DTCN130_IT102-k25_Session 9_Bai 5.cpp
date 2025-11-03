#include <stdio.h>

int main() {
    int n;

    printf("Nhap so phan tu trong mang: ");
    scanf("%d", &n);

    int numbers[n];

    printf("Nhap %d so nguyen:\n", n);
    for (int i = 0; i < n; i++) {
        printf("So nguyen thu %d = ", i);
        scanf("%d", &numbers[i]);
    }

    int cntEven = 0, cntOdd = 0;

    for (int i = 0; i < n; i++) {
        if (numbers[i] % 2 == 0)
            cntEven++;
        else
            cntOdd++;
    }

    printf("\nSo luong so chan: %d\n", cntEven);
    printf("So luong so le: %d\n", cntOdd);

    printf("\nDanh sach so chan: ");
    for (int i = 0; i < n; i++) {
        if (numbers[i] % 2 == 0)
            printf("%d ", numbers[i]);
    }

    printf("\nDanh sach so le: ");
    for (int i = 0; i < n; i++) {
        if (numbers[i] % 2 != 0)
            printf("%d ", numbers[i]);
    }

    printf("\n");

    return 0;
}

