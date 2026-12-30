#include <stdio.h>
void digit(int n);
int main()
{
	int n;
	printf("enter number");
	scanf("%d",&n);
	digit(n);
	return 0;
}
void digit(int n)
{
	int i,s;
	while (n!=0)
	{
		s=n%10;
		n=n/10;
		i=i+s;
	}
	printf("sum of digits=%d",i);
}

	
