#include <stdio.h>
int main()
{
	int n,i;
	printf("how many elements");
	scanf("%d",&n);
	int a[n],b[n],c[n];
	printf("enter intergers for array1=");
	for (i=0;i<n;i++)
		scanf("%d",&a[i]);
	printf("enter integers for array2=");
	for (i=0;i<n;i++)
		scanf("%d",&b[i]);
	for (i=0;i<n;i++)
	{
		if(i%2==1)
		{
			c[i]=a[i];
			a[i]=0;
			a[i]=b[i];
			b[i]=c[i];
		}
	}
	printf("value of array1=");
	for (i=0;i<n;i++)
		printf("%d,",a[i]);
	printf("\nvalue of array2=");
	for (i=0;i<n;i++)
		printf("%d,",b[i]);
	return 0;
}
	
	
	
			
	
		
	
	
