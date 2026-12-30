#include <stdio.h>
int main()
{
    int s=0,c=0,i;
    i=1;
    while (i<=100)
    {   
        if (i%6==0 && i%4!=0)
            {
                s=s+i;
                c=c+1;
            }
            i=i+1;
    }
    printf("sum of the integers=%d\nnumber of values=%d",s,c);
    return 0;
}
      
