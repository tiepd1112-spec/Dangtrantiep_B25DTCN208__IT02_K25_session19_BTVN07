#include <stdio.h>

void inputArray(int *arr, int *n) {
    scanf("%d", n);
    for (int i = 0; i < *n; i++)
        scanf("%d", arr + i);
}

void printArray(int *arr, int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", *(arr + i));
    printf("\n");
}

int length(int n) {
    return n;
}

int sumArray(int *arr, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++)
        sum += *(arr + i);
    return sum;
}

int findMax(int *arr, int n) {
    int max = *arr;
    for (int i = 1; i < n; i++)
        if (*(arr + i) > max)
            max = *(arr + i);
    return max;
}

int main() {
    int arr[100];
    int n = 0;
    int choice;

    do {
        printf("\n----- MENU -----\n");
        printf("1. Nhap so phan tu va gia tri tung phan tu\n");
        printf("2. Hien thi cac phan tu\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                inputArray(arr, &n);
                break;

            case 2:
                printArray(arr, n);
                break;

            case 3:
                printf("%d\n", length(n));
                break;

            case 4:
                printf("%d\n", sumArray(arr, n));
                break;

            case 5:
                printf("%d\n", findMax(arr, n));
                break;

            case 6:
                break;
        }

    } while (choice != 6);

    return 0;
}

