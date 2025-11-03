#include <stdio.h>
#include <math.h>

int main() {
    int n, i;
    float sum = 0, average;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("So phan tu phai lon hon 0!\n");
        return 1;
    }

    int numbers[n];

    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i);
        if (scanf("%d", &numbers[i]) != 1) {
            printf("Gia tri khong hop le!\n");
            return 1;
        }
    }

    printf("\nMang vua nhap: ");
    for (i = 0; i < n; i++) {
        printf("%d ", numbers[i]);
        sum += numbers[i];
    }

    printf("\nTong cac gia tri la: %.2f\n", sum);
    average = sum / n;
    printf("Gia tri trung binh cua cac phan tu la: %.2f\n", average);

    return 0;
}
