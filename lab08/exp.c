#include <stdio.h>
int main()
{
    int n,i;
    float x,y;
    printf("enter value of x,n=");
    scanf("%f,%d",&x,&n);
    i=1;
    y=1.0;
    while (i<=n)
    {
        y=y*x;
        i++;
    }
    printf("value of %f to the power %d is %f",x,n,y);
    return 0;
}
