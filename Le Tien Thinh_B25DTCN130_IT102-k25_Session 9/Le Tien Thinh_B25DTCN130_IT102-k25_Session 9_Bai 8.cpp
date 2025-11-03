#include <stdio.h>
#include <math.h>

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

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
 printf("Cac so nguyen to trong mang la: ");
        for(int i = 0; i<=n;i++){
                if(i<2){
                        continue;
                }
                int isPrime = 1;
                for(int j = 2; j<i;j++){
                        if(i%j==0){
                                isPrime = 0;
                                break;
                        }
                }
                int sum = 0;
                if(isPrime ==1){
                        printf("%d ",i);
                }        
        }
    int sum = 0;
    for (int i = 0; i < n; i++) {
        if (isPrime(numbers[i])) {
            sum += numbers[i];
        }
    }

    printf("\nTong cac so nguyen to trong mang = %d\n", sum);

    return 0;
}
