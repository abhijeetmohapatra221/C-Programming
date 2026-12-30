#include <stdio.h>
void odd(int a);
void even(int a);
int main()
{
	int a,b;
	printf("enter integer=");
	scanf("%d",&a);
	odd(a);
	even(a);
	return 0;
}
void odd(int a)
{
	if (a%2!=0)
		printf("odd integer");
}
void even(int a)
{
	if (a%2==0)
		printf("even integer");
}

	

