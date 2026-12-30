#include <stdio.h>
int min(float a[],int n);
int main()
{
	int n,i,s;
	printf("enter number of elements in array=");
	scanf("%d",&n);
	float a[n];
	for (i=0;i<n;i++)
	{
		printf("enter value at position%d of array=",i);
		scanf("%f",&a[i]);
	}
	s=min(a,n);
	printf("position of minimum element =%d",s);
}
int min(float a[],int n)
{
	int i,k=0;
	float min;
	min=a[0];
	for(i=0;i<n;i++)
	{
		if(a[i]<min)
		{
			min=a[i];
			k=i;
		}
	}
	return k;
}
	
	
