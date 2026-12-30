#include <stdio.h>
void fib(int n);
int main()
{
	int n;
	printf("enter n=");
	scanf("%d",&n);
	fib(n);
	return 0;
}
void fib(int n)
{
	int i,a=0,b=1,s;
	for(i=3;i<=n;i++)
	{
		s=a+b;
		a=b;
		b=s;
	}
	printf("Term%d=%d",n,s);
}
		
	
	
