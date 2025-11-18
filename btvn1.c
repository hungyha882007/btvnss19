#include <stdio.h>

int findMax(int *arr, int n) {
    int max = *arr;             
    int *ptr = arr;             

    for (int i = 0; i < n; i++) {
        if (*(ptr + i) > max) { 
            max = *(ptr + i);
        }
    }

    return max;
}

int main() {
    int n;

    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    int maxValue = findMax(arr, n);

    printf("\nPhan tu lon nhat la: %d\n", maxValue);

    return 0;
}

