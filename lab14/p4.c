#include <stdio.h>
int main()
{
	int i,j,n,m,s=0;
	printf("enter number of row=");
	scanf("%d",&n);
	printf("enter number of column=");
	scanf("%d",&m);
	int a[n][m];
	for (i=0;i<n;i++)
	{
		for (j=0;j<m;j++)
		{
			printf("enter value for position (%d,%d)=",i,j);
			scanf("%d",&a[i][j]);
		}
	}
	for (i=0;i<n;i++)
	{
		s=0;
		for (j=0;j<m;j++)
		{
			s=s+a[j][i];
		}
		printf("sum of column %d=%d\n",i+1,s);
	}
	return 0;
}
	
