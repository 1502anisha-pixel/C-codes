#include <stdio.h>
void fun();
int main()
{
	fun();
	fun();
	fun();
}
void  fun()
{
	static int X;
	X++;
	printf("\nX=%d",X);
}

