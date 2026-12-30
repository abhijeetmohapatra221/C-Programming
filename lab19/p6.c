#include <stdio.h>
int main()
{
	int a,b;
	printf("enter two numbers=");
	scanf("%d,%d",&a,&b);
	int *p=&a;
	int *q=&b;
	printf("sum=%d\n",*p+*q);
	printf("sub=%d\n",*p-*q);
	printf("mul=%d\n",*p**q);
	printf("div=%d\n",(*p)/(*q));
	return 0;
}
