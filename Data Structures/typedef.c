#include<stdio.h>
int main()
{
	typedef int integer;
	typedef float decimal;
	integer a=9,b=8,c;
	decimal d=8.5;
	c=a+b;
	printf("c=%d\td=%f",c,d);
	return 0;
}
