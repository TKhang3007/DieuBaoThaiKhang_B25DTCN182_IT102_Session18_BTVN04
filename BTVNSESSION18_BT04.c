#include <stdio.h>

void inMang(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("Phan tu thu %d: %d\n", i, *(arr + i));
    }
}

int main() {
    int mang[] = {3, 7, 2, 9, 5};
    int size = sizeof(mang) / sizeof(mang[0]);

    inMang(mang, size);

    return 0;
}