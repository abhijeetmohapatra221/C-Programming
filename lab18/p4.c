#include <stdio.h>
float series(float x,int n,float term,int i);
int main()
{
	float x,sum;
	int n;
	printf("enter value of x,n");
	scanf("%f,%d",&x,&n);
	sum=series(x,n,x,0);
	printf("sum=%f",sum);
}
float series(float x,int n,float term,int i)
{
	if(i==n)
		return 0;
	return term+series(x,n,-term*x*x/((2*i+2)*(2*i+3)),i+1);
}
