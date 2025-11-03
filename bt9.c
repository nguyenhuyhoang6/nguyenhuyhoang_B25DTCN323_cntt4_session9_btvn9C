#include <stdio.h>

int main() {
    int arr[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int freq[100] = {0};
    int i, j;

    // Dem tan suat xuat hien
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

    // Tim tan suat lon nhat
    int maxFreq = 0, maxValue = arr[0];
    for (i = 0; i < n; i++) {
        if (freq[i] > maxFreq) {
            maxFreq = freq[i];
            maxValue = arr[i];
        }
    }

    // In ket qua
    printf("Phan tu co so lan xuat hien nhieu nhat la: %d\n", maxValue);

    return 0;
}

