#include <stdio.h>
struct book
{
	char t[100];
	char a[100];
	int p;
};
int main()
{
	struct book s[3];
	int i,min=0,max=0;
	for (i=0;i<3;i++)
	{
		printf("enter title of book %d=",i+1);
		scanf("%99[^\n]",&s[i].t[100]);
		printf("enter author name:");
		scanf("%99[^\n]",&s[i].a[100]);
		printf("enter price:");
		scanf("%d",&s[i].p);
		if (s[i].p>s[max].p)
			max=i;
		if (s[i].p<s[min].p)
			min=i;
	}
	printf("most expensive book details:\nAuthor=%s\ntitle=%s/nPrice=%d",s[max].a,s[max].t,&s[max].p);
	printf("least expensive book details:\nAuthor=%s\ntitle=%s/nPrice=%d",s[min].a,s[min].t,&s[min].p);
	return 0;
}
			
		
