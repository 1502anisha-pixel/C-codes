#include<stdio.h>

int calculateTotal(int goal[], int n)
{
	int total = 0,i;
	for(i=0;i<n;i++)
	{
		total = total + goal[i];
	}
	return total;
}

int main()
{
	int n;
	scanf("%d", &n);
	if(n<=0)
	{
		printf("invalid input");
		return 0;
	}
	 
	int goal[n],i;
	for(i=0;i<n;i++)
	{
		scanf("%d", &goal[i]);
	}
	int total;
	total = calculateTotal(goal,n);
	printf("%d", total);
	return 0;
}


