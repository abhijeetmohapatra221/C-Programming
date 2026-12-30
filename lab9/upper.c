#include <stdio.h>
int main()
{
    int n,i=2;
    printf("enter number");
    scanf("%d",&n);
    while (i<n)
    {
        if (n%i==0)
        {
            printf("not prime ");
            break;
        }
        else
        {
            printf("prime");
            break;
        }
        i++;   
    }
    return 0;
}
