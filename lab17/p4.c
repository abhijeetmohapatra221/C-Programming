#include <stdio.h>
int main()
{
	int n,i,a=0,b=1,s,t=1;
	printf("enter number of digits of fibbonacci series=");
	scanf("%d",&n);
	printf("Term1=%d\nTerm2=%d\n",a,b);
	for(i=3;i<=n;i++)
	{
		s=a+b;
		t=t+s;
		printf("Term%d=%d\n",i,s);
		a=b;
		b=s;
	}
	printf("Sum of the numbers=%d",t);
	return 0;
}
		
	
	
