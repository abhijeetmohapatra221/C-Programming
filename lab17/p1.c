#include <stdio.h>
void add(int a,int b);
void sub(int a,int b);
void div(int a,int b);
void rem(int a,int b);
void pro(int a,int b);
int main()
{
	int a,b,n;
	printf("enter integers a and b=");
	scanf("%d,%d",&a,&b);
	printf("Enter 1 for addition\nenter 2 for substraction\nenter 3 for division\nenter 4 for product\nenter 5 for rem\n");
	scanf("%d",&n);
	switch(n)
	{
		case 1:
			add(a,b);
			break;
		case 2:
			sub(a,b);
			break;
		case 3:
			div(a,b);
			break;
		case 4:
			pro(a,b);
			break;
		case 5:
			rem(a,b);
			break;
		default:
			printf("wrong input");
	}
	return 0;
}
void add(int a,int b)
{
	int s;
	s=a+b;
	printf("Result=%d",s);
}
void sub(int a,int b)
{
	int s;
	s=a-b;
	printf("Result=%d",s);
}
void div(int a,int b)
{
	int s;
	if (b!=0)
		s=a/b;
	else
		printf("zero division error");
	printf("Result=%d",s);
}	
void pro(int a,int b)
{
	int s;
	s=a*b;
	printf("Result=%d",s);
}
void rem(int a,int b)
{
	int s;
	s=a%b;
	printf("Result=%d",s);
}
