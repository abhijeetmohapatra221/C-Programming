#include <stdio.h>
int main()
{
    int d1, y, m, d;
    printf("enter days=");
    scanf("%d", &d1);
    y = d1 / 365;
    d1 = d1 % 365;
    m = d1 / 30;
    d = d1 % 30;
    printf("%d:%d:%d", y, m, d);
    return 0;
}
