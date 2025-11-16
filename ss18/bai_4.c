#include <stdio.h>
void printArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr + i)); 
    }
    printf("\n");
}

int main() {
    int array[] = {3, 7, 2, 9, 5}; 
    int size = sizeof(array) / sizeof(array[0]);

    printf("Cac phan tu trong mang: ");
    printArray(array, size); 

    return 0;
}

