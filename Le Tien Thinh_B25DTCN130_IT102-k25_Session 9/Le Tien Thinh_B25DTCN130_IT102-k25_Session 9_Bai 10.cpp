#include <stdio.h>
int main() {
    int a[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(a) / sizeof(a[0]);

    int maxCount = 0;

    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (a[i] == a[j]) count++;
        }
        if (count > maxCount)
            maxCount = count;
    }

    printf("Cac phan tu xuat hien nhieu nhat la: ",maxCount);
    bool printed[100] = {false};

    for (int i = 0; i < n; i++) {
        if (printed[a[i]] == false) {         
            int count = 0;
            for (int j = 0; j < n; j++) {
                if (a[i] == a[j]) count++;
            }
            if (count == maxCount) {
                printf("%d ",a[i]);
            }
            printed[a[i]] = true;
        }
    }

    return 0;
}
