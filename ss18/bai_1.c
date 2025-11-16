#include <stdio.h>
int main() {
    int x = 10;
    int *ptr = &x;
    printf("Gia tri cua x: %d\n", x);
    printf("Dia chi cua x (dung &x): %p\n", &x);
    printf("Gia tri cua x thong qua con tro (*ptr): %d\n", *ptr);
    printf("Dia chi cua x thong qua con tro (ptr): %p\n", ptr);

    return 0;
}
