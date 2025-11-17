#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];    
    char reverseString[100];  

    printf("Nhap vao mot chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);

    inputString[strcspn(inputString, "\n")] = '\0';

    int length = strlen(inputString);

    char *pInput = inputString;          
    char *pReverse = reverseString;     

    for (int i = 0; i < length; i++) {
        *(pReverse + i) = *(pInput + (length - 1 - i));
    }
    *(pReverse + length) = '\0'; 

    // In k?t qu?
    printf("Chuoi ban dau: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
