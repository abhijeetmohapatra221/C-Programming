#include <stdio.h>
int main()
{
    int i,age,count=0;
    printf("enter ages of 100 persons");
    for (i=1;i<=100;i++)
    {
        printf("person %d:",i);
        scanf("%d",&age);
        if (age<50 || age>60)
        {
            continue;
        }
        count++;
    }
    printf("total number of persons:%d\n",count);
    return 0;
}
