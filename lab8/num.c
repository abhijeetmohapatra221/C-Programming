#include <stdio.h>
int main()
{
    int num,digit;
    printf("enter number;");
    scanf("%d",&num);
    printf("digits=\n");
    while (num!=0)
    {
        digit=num%10;
        printf("%d\n",digit);
        num=num/10;
    }
    return 0;
}
