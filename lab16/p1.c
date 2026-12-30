#include <stdio.h>
void swap(int a,int b);
int main()
{
	int a,b;
	printf("enter value of a and b=");
	scanf("%d,%d",&a,&b);
	printf("original value of a =%d\noriginal value of b=%d\n",a,b);
	swap(a,b);
	return 0;
}
void swap(int a,int b)
{
	int c;
	c=b;
	b=0;
	b=a;
	a=c;
	printf("new value of a=%d\nnew value of b=%d",a,b);
}
	
