#include <stdio.h>

int main() {
    int x = 10;

    int *ptr = &x;

    // Cách 1: In ra giá tr? và ð?a ch? c?a bi?n b?ng toán t? &
    printf("Gia tri cua x: %d\n", x);
    printf("Dia chi cua x (su dung &): %p\n", &x);

    // Cách 2: In ra giá tr? và ð?a ch? c?a bi?n b?ng con tr?
    printf("Gia tri cua x (su dung con tro): %d\n", *ptr);
    printf("Dia chi cua x (su dung con tro): %p\n", ptr);

    return 0;
