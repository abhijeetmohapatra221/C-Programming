#include <stdio.h>
int sum(int n);
int main()
{
	int n;
	printf("enter number n:");
	scanf("%d",&n);
	printf("sum of numbers=%d",sum(n));
	return 0;
}
int sum(int n)
{
	if (n<=1)
		return 1;
	return n+sum(n-1);
}
