
#include <stdio.h>
#include <math.h>

int main() {
    int n;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n],i,j,dem;
    for (i = 0; i < n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    printf("\nCac so nguyen to trong mang la: ");
    for (i = 0; i < n; i++) {
        if (a[i] < 2)
            continue;
        dem = 0;
        for (j = 2; j <= sqrt(a[i]); j++) {
            if (a[i] % j == 0) {
                dem++;
                break;
            }
        }
        if (dem == 0)
            printf("%d ", a[i]);
    }

    return 0;
}



