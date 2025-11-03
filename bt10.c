#include <stdio.h>

int main() {
    int n, i, j;
    int arr[100];
    int freq[100] = {0};
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n; i++) {
        int count = 1;
        if (freq[i] == -1) continue;

        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                freq[j] = -1; 
            }
        }
        freq[i] = count;
    }
    int maxFreq = 0;
    for (i = 0; i < n; i++) {
        if (freq[i] > maxFreq) {
            maxFreq = freq[i];
        }
    }
    printf("\nCac phan tu co so lan xuat hien nhieu nhat la: ");
    int first = 1;
    for (i = 0; i < n; i++) {
        if (freq[i] == maxFreq) {
            if (!first) printf(", ");
            printf("%d", arr[i]);
            first = 0;
        }
    }
    printf("\n");
    return 0;
}

