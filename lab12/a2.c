#include <stdio.h>
int main()
{
	int a[100],i,j;
	for (i=0;i<100;i++)
	{
		printf("enter number=");
		scanf("%d",&a[i]);
	}
	for (j=0;j<100;j++)
	{
		if (a[j]>=100 && a[j]<=999)
		{
			if (a[j]%2==0)
			{
				printf("even three digit number=%d\n",a[j]);
			}
		}
	}
	return 0;
}
