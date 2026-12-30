#include <stdio.h>
int main()
{
	int n,i,j;
	float x=0.0,f;
	printf("enter n");
	scanf("%d",&n);
	for (i=1;i<=n;i++)
	{
		f=1;
		for (j=1;j<=i;j++)
		{
			f=f*j;
		}
		x=x+i/f;
	}
	
	printf("value=%.6f",x);
	return 0;
}
			
