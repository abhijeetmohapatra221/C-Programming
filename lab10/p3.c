#include <stdio.h>
int main()
{
    int n,i,j,count;
    char ch;
    printf("enter n");
    scanf("%d",&n);
    for (i=1;i<=n;i++)
    {
        ch='a'+(n-i);
        count=n-i+1;
        for (j=1;j<=count;j++)
            printf("%c",ch);
        printf("\n");
    }
    return 0;
}
