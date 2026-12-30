#include <stdio.h>
struct emp
{
	char n[100],g[100],dep[100],des[100];
	int p;
};
int main()
{
	int i,n;
	printf("enter number of employees=");
	scanf("%d",&n);
	struct emp e[n];
	for (i=0;i<n;i++)
	{
		printf("enter name %d=",i+1);
		scanf(" %[^\n]",e[i].n);
		printf("enter gender=");
		scanf(" %[^\n]",e[i].g);
		printf("enter department=");
		scanf(" %[^\n]",e[i].dep);
		printf("enter designation=");
		scanf(" %[^\n]",e[i].des);
		printf("enter pay=");
		scanf("%d",&e[i].p);
		printf("gross pay=%f",e[i].p+(0.25*e[i].p)+(0.75*e[i].p);
	}
	return 0;
}
	
