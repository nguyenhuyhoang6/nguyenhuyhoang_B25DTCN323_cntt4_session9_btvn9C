#include <stdio.h>

int main() {
    int n, i;
    int arr[100];
    float tong = 0, trungBinh;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
        tong += arr[i];
    }

    trungBinh = tong / n;

    printf("\nGia tri trung binh cua cac phan tu trong mang la: %.2f\n", trungBinh);

    return 0;
}

