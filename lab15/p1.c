#include <stdio.h>
void add(int a,int b);
void sub(int a,int b);
void mul(int a,int b);
void divd(int a,int b);
int main()
{
	int a,b;
	printf("enter two integers=");
	scanf("%d,%d",&a,&b);
	add(a,b);
	sub(a,b);
	mul(a,b);
	divd(a,b);
	return 0;
}
void add(int a,int b)
{
	int A=a+b;
	printf("sum=%d\n",A);
}
void sub(int a,int b)
{
	int s=a-b;
	printf("differnce=%d\n",s);
}
void mul(int a,int b)
{
	int m=a*b;
	printf("multiplication=%d\n",m);
}
void divd(int a,int b)
{
	float d=a/b;
	printf("division=%f\n",d);
}
	

