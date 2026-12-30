#include <stdio.h>
struct times
{
	int h;
	int m;
	int s;
};
void time(struct times t[]);
int main()
{
	struct times t[2];
	int i;
	for (i=0;i<2;i++)
	{
		printf("enter hours mins and secs of timestamp %d=",i+1);
		scanf("%d,%d,%d",&t[i].h,&t[i].m,&t[i].s);
	}
	time(t);
	return 0;
}
void time(struct times t[])
{
	int a,b,i,c;
	a=t[0].h*3600+t[0].m*60+t[0].s;
	b=t[1].h*3600+t[1].m*60+t[1].s;
	c=a+b;
	printf("hours=%d",c/3600);
	c=c%3600;
	printf("mins=%d",c/60);
	c=c%60;
	printf("secs=%d",c);
}
	
	
	
