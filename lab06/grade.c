#include <stdio.h>
int main()
{
    int n;
    printf("enter marks=");
    scanf("%d",&n);
    if (n>=90)
        {
        printf("grade O");
        }
    else if(n>=80)
        {
        printf("grade E");
        }
    else if(n>=70)
        {
        printf("grade A");
        }
    else if(n>=60)
        {
        printf("grade B");
        }
    else if(n>=50)
        {
        printf("grade C");
        }
    else if(n>=40)
        {
        printf("grade D");
        }
    else
        {
        printf("fail");
        }
    return 0;
}
