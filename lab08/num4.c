#include <stdio.h>
int main()
{
    int num,org,rev=0;
    printf("enter a number:");
    scanf("%d",&num);
    org=num;
    while(num!=0)
    {
        rev=rev*10+num%10;
        num=num/10;
    }
    if (org==rev)
        printf("palindrome");
    else
        printf("not a palindrome");
    return 0;
}
