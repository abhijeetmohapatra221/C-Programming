#include <stdio.h>
int main()
{
	int n,i,s=1;
	printf("enter number=");
	scanf("%d",&n);
	for(i=n;i>0;i--)
	{
		s=s*i;
	}
	printf("factorial=%d",s);
	return 0;
}
	
		
		
