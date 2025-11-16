#include <stdio.h>
void updateElement(int arr[], int newValue, int position, int size) {
    if (position < 0 || position >= size) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    arr[position] = newValue;   
}

int main() {
    int array[] = {4, 8, 15, 16, 23, 42};
    int size = sizeof(array) / sizeof(array[0]);

    int newValue = 99;
    int position = 2;
    updateElement(array, newValue, position, size);
    printf("Mang sau khi cap nhat: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");

    return 0;
}
