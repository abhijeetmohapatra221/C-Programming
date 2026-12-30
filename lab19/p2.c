#include <stdio.h>
int main()
{
	char s[100];
	int i=0,c=0;
	printf("enter string:");
	scanf("%[^\n]",s);
	while (s[i]!='\0')
	{
		i++;
		c++;
	}
	printf("length of string=%d",c);
	return 0;
}
