#include <stdio.h>

int laNguyenTo(int n) {
    int i;
    if (n < 2) return 0;
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int n;
    int arr[100];
    int i, tong = 0;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nCac so nguyen to trong mang la: ");
    for (i = 0; i < n; i++) {
        if (laNguyenTo(arr[i])) {
            printf("%d ", arr[i]);
            tong += arr[i];
        }
    }

    printf("\nTong cac so nguyen to = %d\n", tong);

    return 0;
}

