#include <stdio.h>
#include <stdbool.h>
bool isPrime(int x) {
    if (x < 2) return false;
    for (int i = 2; i*i <= x; i++) {
        if (x % i == 0) return false;
    }
    return true;
}
void inputArray(int *arr, int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);

    for (int i = 0; i < *n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", arr + i);
    }
}
void printEven(int *arr, int n) {
    printf("Cac so chan: ");
    for (int i = 0; i < n; i++) {
        if (*(arr + i) % 2 == 0)
            printf("%d ", *(arr + i));
    }
    printf("\n");
}
void printPrime(int *arr, int n) {
    printf("Cac so nguyen to: ");
    for (int i = 0; i < n; i++) {
        if (isPrime(*(arr + i)))
            printf("%d ", *(arr + i));
    }
    printf("\n");
}
void reverseArray(int *arr, int n) {
    int *left = arr;
    int *right = arr + n - 1;

    while (left < right) {
        int temp = *left;
        *left = *right;
        *right = temp;

        left++;
        right--;
    }
}
void sortAscending(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(arr + i) > *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}
void sortDescending(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(arr + i) < *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}
void searchValue(int *arr, int n, int x) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) {
            printf("Tim thay %d tai vi tri arr[%d]\n", x, i);
            found = 1;
        }
    }
    if (!found) {
        printf("Khong tim thay %d trong mang.\n", x);
    }
}
int main() {
    int arr[100];
    int n = 0;
    int choice;
    do {
        printf("MENU:\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Tim kiem phan tu trong mang\n");
        printf("7. Thoat\n");
        printf("Moi ban nhap lua chon: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                inputArray(arr, &n);
                printf("\n");
                break;
            case 2:
                if (n == 0) printf("Mang chua duoc nhap!\n");
                else printEven(arr, n);
                printf("\n");
                break;
            case 3:
                if (n == 0) printf("Mang chua duoc nhap!\n");
                else printPrime(arr, n);
                printf("\n");
                break;
            case 4:
                if (n == 0) printf("Mang chua duoc nhap!\n");
                else {
                    reverseArray(arr, n);
                    printf("Mang sau khi dao nguoc: ");
                    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
                    printf("\n\n");
                }
                break;
            case 5:
                if (n == 0) {
                    printf("Mang chua duoc nhap!\n");
                    break;
                }
                int subchoice;
                printf("\nNhap lua chon:\n");
                printf("1. Tang dan\n");
                printf("2. Giam dan\n");
                printf("Lua chon: ");
                scanf("%d", &subchoice);
                if (subchoice == 1) {
                    sortAscending(arr, n);
                    printf("Mang sau khi sap xep tang dan: ");
                } else if (subchoice == 2) {
                    sortDescending(arr, n);
                    printf("Mang sau khi sap xep giam dan: ");
                } else {
                    printf("Lua chon khong hop le!\n\n");
                    break;
                }
                for (int i = 0; i < n; i++) printf("%d ", arr[i]);
                printf("\n\n");
                break;
            case 6:
                if (n == 0) {
                    printf("Mang chua duoc nhap!\n");
                } else {
                    int x;
                    printf("Nhap gia tri can tim: ");
                    scanf("%d", &x);
                    searchValue(arr, n, x);
                    printf("\n");
                }
                break;
            case 7:
                printf("Thoat chuong trinh.");
                break;
            default:
                printf("Lua chon khong hop le!\n\n");
        }
    } while (choice != 7);
    return 0;
}
