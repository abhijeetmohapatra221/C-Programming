#include <stdio.h>
int main()
{
    int m,k;
    printf("enter meters=");
    scanf("%d",&m);
    k=m/1000;
    m=m%1000;
    printf("kilometers=%d\nmeters=%d",k,m);
    return 0;
}    
