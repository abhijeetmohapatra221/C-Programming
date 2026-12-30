#include <stdio.h>

void add(int *a, int *b, int *result) {
    *result = *a + *b;
}

int main() {
    int num1 = 10, num2 = 20, sum;
    add(&num1, &num2, &sum);
    printf("Sum: %d\n", sum);
    return 0;
}
