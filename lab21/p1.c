#include <stdio.h>
struct student
{
	char name[100];
	int roll;
	int m1;
	int m2;
};
int main()
{
	struct student s[5];
	int i,sum;
	float avg;
	for (i=0;i<5;i++)
	{
		printf("enter name of student %d=",i+1);
		scanf(" %[^\n]",s[i].name);
		printf("enter roll number=");
		scanf("%d",&s[i].roll);
		printf("enter marks 1=");
		scanf("%d",&s[i].m1);
		printf("enter marks 2=");
		scanf("%d",&s[i].m2);
	}
	for (i=0;i<5;i++)
	{
		sum=s[i].m1+s[i].m2;
		avg=sum/2.0;
		printf("sum of marks of student %d=%d\nAverage=%f\n",i+1,sum,avg);
	}
	return 0;
}
		
	


