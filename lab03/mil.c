#include <stdio.h>
int main()
{
    double d,f,m;
    printf("enter distance travveled and fuel consumed=");
    scanf("%lf,%lf",&d,&f);
    m=d/f;
    printf("mileage=%lf",m);
    return 0;
}
