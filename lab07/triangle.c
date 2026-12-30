#include <stdio.h>
int main()
{
    int a,b,c;
}    printf("enter three sides of triangle=");
    scanf("%d,%d,%d",&a,&b,&c);
    if (a*a+b*b==c*c)
    {
        printf("right angled triangle");
    }
     else if (a*a==b*b+c*c)
    {
        printf("right angled triangle");
    }
     else if (b*b==c*c+a*a)
    {
        printf("right angled triangle");
    }
    else
        printf("not right angled triangle");
    return 0;
}
