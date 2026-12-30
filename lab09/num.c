#include <stdio.h>
int main()
{
    int value,sum,count,i;
    sum=0;
    count=0;
    for (i=1;i<=10;i++)
    {
        printf("enter value %d=",i);
        scanf("%d",&value);
        if (value>0)
        {
            sum=sum+value;
            count++;
        }
        if (sum>999)
            break;
    }
    printf("sum of positive value=%d\n",sum);
    printf("number of positive values=%d\n",count);
    return 0;
}
