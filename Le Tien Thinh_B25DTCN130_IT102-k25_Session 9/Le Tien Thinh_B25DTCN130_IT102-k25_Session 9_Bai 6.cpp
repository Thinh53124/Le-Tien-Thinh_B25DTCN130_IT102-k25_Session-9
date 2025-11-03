#include <stdio.h>

int main() {
    int n, x;

    printf("Nhap so phan tu trong mang: ");
    scanf("%d", &n);

    int numbers[n];

    printf("Nhap %d so nguyen:\n", n);
    for (int i = 0; i < n; i++) {
        printf("So nguyen thu %d = ", i);
        scanf("%d", &numbers[i]);
    }

    printf("\nNhap gia tri can tim x = ");
    scanf("%d", &x);

    int found = 0;
    printf("\nCac vi tri xuat hien cua %d trong mang la: ", x);

    for (int i = 0; i < n; i++) {
        if (numbers[i] == x) {
            printf("%d ", i); 
            found = 1;
        }
    }

    if (!found)
        printf("\nGia tri %d khong ton tai trong mang.\n", x);
    else
        printf("\n");

    return 0;
}

