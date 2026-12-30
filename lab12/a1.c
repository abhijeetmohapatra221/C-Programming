#include <stdio.h>
int main()
{
	int a[10],i,j;
	printf("enter 10 numbers");
	for (i=0;i<10;i++)
	{
		printf("enter=");
		scanf("%d",&a[i]);
	}
	for (j=0;j<10;j++)
	{
		printf("value %d=%d\n",j,a[j]);
	}
	return 0;
}
