#include <stdio.h>
int main()
{
    int h1,h2,H,m1,m2,M,s1,s2,S,a,b,c;
    printf("enter time1 in hrs,mins,secs=");
    scanf("%d,%d,%d",&h1,&m1,&s1);
    printf("enter time2 in hrs,mins,secs=");
    scanf("%d,%d,%d",&h2,&m2,&s2);
    a=(h1*3600)+(m1*60)+s1;
    b=(h2*3600)+(m2*60)+s2;
    c=a+b;
    H=c/3600;
    c=c%3600;
    M=c/60;
    c=c%60;
    S=c;
    printf("total time=%d:%d:%d",H,M,S);
    return 0;
}    
    
