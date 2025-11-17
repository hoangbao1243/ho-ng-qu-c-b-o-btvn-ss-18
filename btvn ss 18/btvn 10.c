#include <stdio.h>

void deleteElement(int *arr, int *size, int position) {
    if (position < 0 || position >= *size) {
        printf("Vi tri %d khong hop le!\n", position);
        return;
    }

    for (int i = position; i < *size - 1; i++) {
        arr[i] = arr[i + 1];
    }

    (*size)--;
}

void printArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[100] = {10, 20, 30, 40, 50};
    int size = 5;  
    printf("Mang ban dau: ");
    printArray(arr, size);

    deleteElement(arr, &size, 2);

    printf("Mang sau khi xoa phan tu tai vi tri 2: ");
    printArray(arr, size);

    return 0;
