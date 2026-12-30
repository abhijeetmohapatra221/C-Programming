#include <stdio.h>
struct student
{
	char n[100];
	int r;
	char g[100];
	int m1,m2,m3,m4,m5;
};
int main()
{
	struct student s[5];
	int i,t;
	for (i=0;i<5;i++)
	{
		printf("enter name of student %d=",i+1);
		scanf("%[^\n]",s[i].n);
		printf("enter gender=");
		scanf("%[^\n]",s[i].g);
		printf("enter roll number=");
		scanf("%d",&s[i].r);
		printf("enter marks of five subjects=");
		scanf("%d,%d,%d,%d,%d",&s[i].m1,&s[i].m2,&s[i].m3,&s[i].m4,&s[i].m5);
	}
	for (i=0;i<5;i++)
	{
		t=s[i].m1+s[i].m2+s[i].m3+s[i].m4+s[i].m5;
		printf("details of student %d :\n%s\n%s\n%d\nTotal marks=%d\n",i+1,s[i].n,s[i].g,s[i].r,t);
		if (s[i].m1<40 || s[i].m2<40 || s[i].m3<40 || s[i].m4<40 || s[i].m5<40)
		{
			printf("student %s failed a subject",s[i].n);
		}
	}
	return 0;
}	

		
	
