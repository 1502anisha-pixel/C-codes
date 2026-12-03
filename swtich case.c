#include <stdio.h>

int main(){
	int mark;
	printf("mark:");
	scanf("%d", &mark);
	
	if(mark<30){
		printf("fail");
	}
	else {printf ("pass");
	}
	
	return 0;
}
