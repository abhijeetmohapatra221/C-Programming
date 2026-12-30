#include <stdio.h>
#include <math.h>
int main()
{
    int a,b,c;
    float d,r1,r2,r3;
    printf("enter a,b,c of equation=");
    scanf("%d,%d,%d",&a,&b,&c);
    d=(b*b-4*a*c);
    if(d>0)
       {
        r1=(-b+sqrt(d))/2*a;
        r2=(-b-sqrt(d))/2*a;
        printf("root1=%f\nroot2=%f",r1,r2);
       }
    else if(d=0)
        {
        r3=(-b/2*a);
        printf("both roots same and root is=%f",r3);
        }
    else
        {
        printf("imaginary roots");
        }       
    return 0;
}
