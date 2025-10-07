#include <stdio.h>
int main() {
    int n = 10;
    printf("Start: %d\n", n);
    n += 5;
    printf("After += 5: %d\n", n);
    n -= 3;
    printf("After -= 3: %d\n", n);
    return 0;
}

