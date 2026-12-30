#include <stdio.h>
int main()
{
    int n,i;
    double e,preve,term,fac,dif;
    e=1.0;
    n=0;
    dif=1.0;
    while (dif>=0.00001)
    {
        fac=1.0;
        for (i=1;i<=n;i++)
        {
            fac=fac*i;
        }
        term=1.0/fac;
        preve=e;
        e=e+term;
        dif=e-preve;
        n++;
     }
     printf("value of e=%f",e);
     return 0;  
   
}
