#include <stdio.h>
void cosx(float x,int n);
int main()
{
	int n;
	float x;
	printf("enter value of angle for cos function and number of terms=");
	scanf("%f,%d",&x,&n);
	cosx(x,n);
	return 0;
}
void cosx(float x,int n)
{
	int i;
	float r=x*(3.1415f/180.0f);
	float s=1.0f;
	float term=1.0f;
	for (i=1;i<n;i++)
	{
		term=-term*(r*r)/((2*i-1)*(2*1));
		s+=term;
	}
	printf("sum=%f",s);
}
