#include <stdio.h>
int main()
{
    int s1,h,m,s;
    printf("enter seconds=");
    scanf("%d",&s1);
    h=s1/3600;
    s1=s1%3600;
    m=s1/60;
    s=s1%60;
    printf("%d:%d:%d",h,m,s);
    return 0;
}
