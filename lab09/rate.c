#include <stdio.h>
#include <math.h>
int main()
{
    double c,p,d,n;
    printf("enter orgininal cost,rate,scrap value");
    scanf("%lf,%lf,%lf",&c,&d,&p);
    n=log(p/c)/log(1-d);
    printf("useful life=%0.2f",n);
    return 0;
}
    
