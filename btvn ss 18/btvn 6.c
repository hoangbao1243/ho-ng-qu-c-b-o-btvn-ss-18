#include <stdio.h>

int searchElement(int *arr, int size, int value) {
    for (int i = 0; i < size; i++) {
        if (*(arr + i) == value) {  
            return i;                
        }
    }
    return -1; 
}

void printArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[] = {3, 7, 1, 9, 5};
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Mang ban dau: ");
    printArray(arr, size);

    int value = 9;

    int position = searchElement(arr, size, value);

    if (position != -1) {
        printf("Gia tri %d duoc tim thay tai vi tri %d\n", value, position);
    } else {
        printf("Gia tri %d khong ton tai trong mang\n", value);
    }

    return 0;
}
