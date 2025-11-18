#include <stdio.h>

int main() {
    int arr[100];
    int n = 0;
    int choice;
    int *ptr;
    int i;          // KHAI BÁO i ? ÐÂY – QUAN TR?NG!

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. Hien thi cac phan tu trong mang\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu trong mang\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                printf("Nhap so phan tu n (toi da 100): ");
                scanf("%d", &n);

                if (n <= 0 || n > 100) {
                    printf("So phan tu khong hop le!\n");
                    n = 0;
                    break;
                }

                for (i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                break;

            case 2:
                if (n == 0) {
                    printf("Mang chua du lieu!\n");
                    break;
                }
                printf("Cac phan tu trong mang: ");
                ptr = arr;
                for (i = 0; i < n; i++) {
                    printf("%d ", *(ptr + i));
                }
                printf("\n");
                break;

            case 3:
                printf("Do dai mang la: %d\n", n);
                break;

            case 4:
                if (n == 0) {
                    printf("Mang chua du lieu!\n");
                    break;
                }

                ptr = arr;
                int sum;    // bi?n local không b? l?i
                sum = 0;

                for (i = 0; i < n; i++) {
                    sum += *(ptr + i);
                }
                printf("Tong cac phan tu: %d\n", sum);
                break;

            case 5:
                if (n == 0) {
                    printf("Mang chua du lieu!\n");
                    break;
                }

                ptr = arr;
                int max;
                max = *ptr;

                for (i = 1; i < n; i++) {
                    if (*(ptr + i) > max) {
                        max = *(ptr + i);
                    }
                }
                printf("Phan tu lon nhat la: %d\n", max);
                break;

            case 6:
                printf("Thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 6);

    return 0;
}

