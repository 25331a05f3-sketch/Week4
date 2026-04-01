#include<stdio.h>
int main()
	{
	int a,original,reverse=0,digit;
	printf("enter a number:",a);
	scanf("%d",&a);
	original=a;
	while(a>0)
	{digit=a%10;
	reverse=reverse*10+digit;
	a=a/10;
	}
	if(original==reverse){
	printf("a is palindrome");
	}else{
	printf("a is not palindrome");
	}
    printf("\n25331a05f3");
	return 0;
	}