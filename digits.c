#include<stdio.h>
int main()
{	
	int b,sum=0,digit;
	printf("enter a number\n");
	scanf("%d",&b);
	while(b>0){
	digit=b%10;
	sum=sum+digit;
	b=b/10;
	}
	printf("sum of digits=%d",sum);
    printf("\n25331a05f3");
	return 0;
	}