#include <stdio.h>
int main()
{
    int s,d,p,q,r,k1,k2;
    printf("enter number 1=");
    scanf("%d",&k1);
    printf("enter number 2=");
    scanf("%d",&k2);
    s=k1+k2;
    d=k1-k2;
    p=k1*k2;
    q=k1/k2;
    r=k1%k2;
    printf("sum=%d,difference=%d,product=%d,quotient=%d,remainder=%d",s,d,p,q,r);
    return 0;
}
