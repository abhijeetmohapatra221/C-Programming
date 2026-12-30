#include <stdio.h>
int main()
{
    int a,b;
    printf("enter lower and upper limit");
    scanf("%d,%d",&a,&b);
    while (a<=b)   
    {
        printf("%d",a);
        printf("\n");
        a++;
    }
    return 0;
}
