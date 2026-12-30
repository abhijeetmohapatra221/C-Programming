#include <stdio.h>
#include <math.h>
int main()
{
    int a,b,c;
    float s,A;
    printf("enter sides a,b,c=");
    scanf("%d,%d,%d",&a,&b,&c);
    s=(a+b+c)/2;
    A=sqrt(s*(s-a)*(s-b)*(s-c));
    printf("area=%f",A);
    return 0;
}
