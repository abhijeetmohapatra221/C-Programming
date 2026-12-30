#include <stdio.h>
#include <math.h>
int main()
{
    int num=0,org=0,rem=0,res=0,n=0;
    printf("enter a number:");
    scanf("%d",&num);
    org=num;
    while (org!=0)
    {
        org=org/10;
        n++;
    }
    while (org!=0);
    {
        rem=org%10;
        res=res+pow(rem,n);
        org=org/10;
    }
    if (res==org)
        printf("armstrong");
    else
        printf("not armstrong");
    return 0;
}
        
