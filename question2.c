//wap to perform arithmetic operations: +,*,/
#include<stdio.h>
int main()
{
	int a,b,subraction,addition,multiply,divide;// vairbles declare
	printf("Enter frist number");
	scanf("%d",&a);
	printf("Enter second");
	scanf("%d",&b);
	addition=a+b;
	printf("The addition is %d",addition);
	subraction=a-b;
	printf("\nThe subraction is %d",subraction);
	multiply=a*b;
	printf("\nThe multiply is %d",multiply);
	divide=a/b;
	printf("\nThe divide is %d",divide);
}


