#include <stdio.h>

int countValue(int *arr, int n, int x) {
    int count = 0;
    int *ptr = arr; 

    for (int i = 0; i < n; i++) {
        if (*(ptr + i) == x) {  
            count++;
        }
    }

    return count;
}

int main() {
    int n, x;

    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("\nNhap gia tri x can tim: ");
    scanf("%d", &x);

    int result = countValue(arr, n, x);

    printf("\nSo lan xuat hien cua %d la: %d\n", x, result);

    return 0;
}
