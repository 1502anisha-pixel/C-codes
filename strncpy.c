#include<stdio.h>
#include<string.h>


int main()
{
	char x[]="happy birthday to you";
	char y[25];
	char z[15];
	 
	printf("%s%s\n%s%s\n",
			"the string in array x is: ",x,
			"the string in array y is: ",strcpy(y,x));
	
	strncpy(z,x,14);
	
	z[14]='\0';
	printf("the string in array z is: %s\n",z);
	
	return 0;
}
