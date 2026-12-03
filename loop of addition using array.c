#include<stdio.h>

int main()
{
	int A[5], B[5], C[5], i;
	
	for(i=0;i<5;i++)
	{
		printf("\nEnter value of A[%d]", i);
		scanf("%d",&A[i]);
	}
	
	for(i=0;i<5;i++)
	{
		printf("\nEnter value of B[%d]", i);      
		scanf("%d", &B[i]);
	}
	
	for(i=0;i<5;i++)
	{
		C[i]=A[i]+B[i];
	}
	
	printf("\nArray A\n");
	
	for(i=0;i<5;i++)
	{
		printf("%d\t", A[i]);
	}
	
	printf("\nArray B\n");
	
	for(i=0;i<5;i++)
	{
		printf("%d\t", B[i]);
	}
	
	printf("\nArray C\n");
	
	for(i=0;i<5;i++)
	{
		printf("%d\t", C[i]);
	}
	return 0;
}
