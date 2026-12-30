#include <stdio.h>
int main()
{
    double v,p,r;
    int n;
    printf("principal(p)      rate(r)       year(y)      value(v)\n");
    for(p=1000;p<=10000;p+=1000)
    {
        for(r=0.10;r<=0.20;r+=0.01)
        {
            v=p;
            for(n=1;n<=10;n++)
            {
                v=v*(1.0+r);
                printf("%12.0f      %8.2f       %8d      %10.2f\n",p,r,n,v);
            }
        }
    }
    return 0;
}
    
