#include <stdio.h>
void largestnumber(int a[],int);
int main()
{
	int n;
	printf("enter number of elements in array:");
	scanf("%d",&n);
	int a[n],i;
	for(i=0;i<n;i++)
	{
		printf("enter element %d=",i);
		scanf("%d",&a[i]);
	}
	printf("original array:\n");
	for(i=0;i<n;i++)
		printf("%d,",a[i]);
	largestnumber(a,n);
	return 0;
}
void largestnumber(int a[],int n)
{
	int max,i;
	max=a[0];
	for(i=1;i<n;i++)
	{
		if (a[i]>max)
			max=a[i];
	}
	printf("\nmaximum value is=%d",max);
}
			
	
	
	
