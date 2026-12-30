#include <stdio.h>
struct time
{
	int h;
	int m;
	int s;
};
int i;
int main()
{
	int a,b,c,H,M,S;
	struct time t[2];
	for (i=0;i<2;i++)
	{
		printf("enter hours,mins,secs for %d time=",i+1);
		scanf("%d,%d,%d",&t[i].h,&t[i].m,&t[i].s);
	}
	a=(t[0].h*3600)+(t[0].m*60)+t[0].s;
	b=(t[1].h*3600)+(t[1].m*60)+t[1].s;
	c=a+b;
    	H=c/3600;
    	c=c%3600;
    	M=c/60;
    	c=c%60;
    	S=c;
    	printf("total time=%d:%d:%d",H,M,S);
    	return 0;
}

