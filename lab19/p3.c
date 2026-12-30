#include <stdio.h>
int main()
{
	char s[100],a[100];
	int i=0,c=0,j;
	printf("enter the string:");
	scanf("%99[^\n]",s);
	while (s[i]!='\0')
	{
		i++;
		c++;
	}
	for(j=0;j<c;j++)
	{
		s[j]=a[c-1-i];
	}
	a[c]='\0';
	printf("reversed string=%s",a);
	return 0;
}
	
	
