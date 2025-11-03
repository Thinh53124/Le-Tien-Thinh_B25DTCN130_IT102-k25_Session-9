#include<stdio.h>
int main(){
	int n,i;
	int numbers[n];
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    for(int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i );
        if (scanf("%d", &numbers[i]) != 1) {
            printf("Gia tri khong hop le!\n");
            return 1;
        }
    }

    printf("\nMang vua nhap: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", numbers[i]);
    }
}
