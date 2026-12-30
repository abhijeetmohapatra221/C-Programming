#include <stdio.h>
int main()
{
	int n,i;
	printf("how many elements");
	scanf("%d",&n);
	int a[n],b[n],c[n],d[n];
	printf("enter intergers for array1=");
	for (i=0;i<n;i++)
		scanf("%d",&a[i]);
	printf("enter integers for array2=");
	for (i=0;i<n;i++)
		scanf("%d",&b[i]);
	for (i=0;i<n;i++)
	{
		c[i]=a[i]+b[i];
		d[i]=a[i]-b[i];
	}
	printf("addition of arrays=\n");
	for (i=0;i<n;i++)
		printf("%d,",c[i]);
	printf("\nsubstraction of arrays=\n");
	for (i=0;i<n;i++)
		printf("%d,",d[i]);
	return 0;
}
	
		
	
	
