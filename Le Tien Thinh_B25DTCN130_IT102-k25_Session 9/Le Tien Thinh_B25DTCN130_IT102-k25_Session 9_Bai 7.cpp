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

    int i = 0, j = n - 1;
    while (i < j) {
        int temp = numbers[i];
        numbers[i] = numbers[j];
        numbers[j] = temp;

        i++;
        j--;
    }

    printf("\nMang sau khi dao nguoc: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", numbers[i]);
    }

    printf("\n");

    return 0;
}

