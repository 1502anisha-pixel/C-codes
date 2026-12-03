#include<stdio.h>
#include<string.h>

int main()
{
	char s1[10]="prakash";
	char s2[10];
	strcpy(s2,s1);
	printf("\ns1=%s\ns2=%s",s1,s2);
	return 0;
}
