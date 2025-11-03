#include <stdio.h>

int main() {
    int n, i;
    int arr[100];
    int demChan = 0, demLe = 0;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nCac so chan trong mang la: ");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            demChan++;
        }
    }

    printf("\nCac so le trong mang la: ");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) {
            printf("%d ", arr[i]);
            demLe++;
        }
    }

    printf("\n\nTong so chan = %d", demChan);
    printf("\nTong so le = %d\n", demLe);

    return 0;
}

