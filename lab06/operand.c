#include <stdio.h>
int main()
{
    int a,b,o;
    printf("enter two numbers");
    scanf("%d,%d",&a,&b);
    printf("enter operand +,-,*,/,remainders 1,2,3,4");
    scanf("%d",&o);
    switch(o)
    {
        case 1:
            printf("addition::value=%d",(a+b));
            break;
        case 2:
            printf("substraction::value=%d",(a-b));
            break;
        case 3:
            printf("multiplication::value=%d",(a*b));
            break;
        case 4:
            if (b!=0)
            {
                printf("division::value=%d",(a/b));
                break;
            }
            else
            {
                printf("divison by zero not possible");
                break;
            }    
        case 5:
            if (b!=0)
            {
                printf("remainder::value=%d",(a/b));
                break;
            }
            else
            {
                printf("divison by zero not possible");
                break;
            }
    }
    return 0;
}
