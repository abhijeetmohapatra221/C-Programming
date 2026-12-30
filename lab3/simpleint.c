#include <stdio.h>
int main()
{
    int p,r,t,s;
    printf("enter principal,rate,time:");
    scanf("%d,%d,%d",&p,&r,&t);
    s=(p*r*t)/100;
    printf("simple interest= %d",s);
    return 0;
}                                      
