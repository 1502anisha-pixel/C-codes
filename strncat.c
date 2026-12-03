#include<stdio.h>
#include<string.h>

int main()
{
	char s1[16]="Anany";
	char s2[11]="srivastava";
	
	strncat(s1,s2,5);
	printf("\ns1=%s\ns2=%s",s1,s2);
}
