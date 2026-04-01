#include<stdio.h>
int main()
{
	int n,a=0,b=1,c,i;
	printf("enter a number:");
	scanf("%d",&n);
	printf("fibonaci series");
	for(i=1;i<=n;i++)
	{
	printf("%d",a);
	c=a+b;
	a=b;
	b=c;
	}
    printf("\n 25331a05f3");
	return 0;
	}
	
	