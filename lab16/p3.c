#include <stdio.h>
void prime(int n);
int main()
{
	int n;
	printf("enter upper limit n=");
	scanf("%d",&n);
	prime(n);
	return 0;
}
void prime(int n)
{
	int i,j;
	for (i=2;i<=n;i++)
	{
		for (j=2;j<i;j++)
		{
			if (i%j==0)
				break;
		}
		if (j==i)
			printf("%d,",i);
	}
}
				
	

