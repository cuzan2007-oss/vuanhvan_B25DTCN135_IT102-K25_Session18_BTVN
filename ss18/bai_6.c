#include <stdio.h>
int findElement(int arr[], int size, int value) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == value) {
            return i;
        }
    }
    return -1;
}

int main() {
    int array[] = {1, 2, 4, 5, 6, 7};
    int size = sizeof(array) / sizeof(array[0]);

    int value = 7;

    int position = findElement(array, size, value);

    printf("%d\n", position);

    return 0;
}
