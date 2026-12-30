#include <stdio.h>
int main()
{
    int a,b,c;
    printf("enter number a and b=");
    scanf("%d,%d",&a,&b);
    printf("original value of a is =%d\n",a);
    printf("original value of b is =%d\n",b);
    c=a;
    a=0;
    a=b;
    b=c;
    printf("new value of a is =%d\n",a);
    printf("new value of b is =%d\n",b);
    return 0;
}

