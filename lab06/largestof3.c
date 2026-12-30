#include <stdio.h>
int main()
{
    int a,b,c;
    printf("enter three numbers=");
    scanf("%d,%d,%d",&a,&b,&c);
    if (a>b)
        {
        if (a>c)
            {
            printf("a is largest,value=%d",a);
            }
        else
            {
            printf("c is largest,value=%d",c);
            }
    }                                                                                                                                                          
    else
    {
        if (c>b)
        {
            printf("c is largest,value=%d",c);
        }
        else
        {
            printf("b is largest,value=%d",b);        
        }
    }    
    return 0;
}
