#include <stdio.h>

void updateElement(int *arr, int size, int newValue, int position) {
    if (position >= 0 && position < size) {
        arr[position] = newValue;  
    } else {
        printf("Vi tri %d khong hop le!\n", position);
    }
}

void printArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Mang ban dau: ");
    printArray(arr, size);

    updateElement(arr, size, 99, 2);  

    printf("Mang sau khi cap nhat: ");
    printArray(arr, size);

    return 0;
}
