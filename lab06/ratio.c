#include <stdio.h>
int main()
{
    int a,b,c,d;
    float r;
    printf("enter a,b,c,d");
    scanf("%d,%d,%d,%d",&a,&b,&c,&d);
    if (c-d!=0)
        {
        r=(float)(a+b)/(float)(c-d);
        printf("ratio=%f",r);
        }
    else
        {
        printf("invaild");
        }
        return 0;
}

