#include <stdio.h>
void palin(int a);
int main()
{
	int a;
	printf("enter number=");
	scanf("%d",&a);
	palin(a);
	return 0;
}
void palin(int a)
{
	int org,rev;
	org=a;
	while (a!=0)
	{
		rev=rev*10+a%10;
		a=a/10;
	}
	if (org==rev)
		printf("number is palindrome");
	else
		printf("number is not palindrome");
}
	
