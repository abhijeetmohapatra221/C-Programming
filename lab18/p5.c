#include <stdio.h>
int dig(int n);
int main()
{
	int n;
	printf("enter number=");
	scanf("%d",&n);
	printf("number of digits=%d",dig(n));
	return 0;
}
int dig(int n)
{
	if (n/10==0)
		return 1;
	return 1 + dig(n/10);
}
