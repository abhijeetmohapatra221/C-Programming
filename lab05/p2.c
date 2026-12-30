#include <stdio.h>
int main()
{
    int a,b;
    printf("enter numbers a and b=");
    scanf("%d,%d",&a,&b);
    printf("original value of a =%d\n",a);
    printf("original value of b =%d\n",b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("new value of a=%d\n",a);
    printf("new value of b=%d\n",b);
    return 0;
}
                                                                                                                                                
