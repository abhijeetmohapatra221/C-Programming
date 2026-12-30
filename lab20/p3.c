#include <stdio.h>

void displayReverse(int *arr, int size) 
{
    printf("Reverse order: ");
    for (int i = size - 1; i >= 0; i--) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main() 
{
    int arr[] = {1, 2, 3, 4, 5};
    int size = 5;
    displayReverse(arr, size);
    return 0;
}
