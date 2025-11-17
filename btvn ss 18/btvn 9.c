#include <stdio.h>

void insertElement(int *arr, int *size, int newValue, int position) {
    if (position < 0 || position > *size) {
        printf("Vi tri %d khong hop le!\n", position);
        return;
    }

    for (int i = *size; i > position; i--) {
        arr[i] = arr[i - 1];
    }

    arr[position] = newValue;

    (*size)++;
}

void printArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[100] = {1, 2, 3, 4, 5};  
    int size = 5;                    

    printf("Mang ban dau: ");
    printArray(arr, size);

    insertElement(arr, &size, 99, 2);  

    printf("Mang sau khi them phan tu: ");
    printArray(arr, size);

    return 0;
}
