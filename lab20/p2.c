#include <stdio.h>
int computeSum(int *arr, int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += *(arr + i);
    }
    return sum;
}
int main() 
{
    int arr[] = {5, 10, 15, 20, 25};
    int size = 5;
    printf("Sum of array elements: %d\n", computeSum(arr, size));
    return 0;
}
