#include<stdio.h>
#include<stdlib.h>
#define size 5
int top=-1;
int stack[size];
void push(int ele)
{
	if(top==size-1)
	{
		printf("overflow");
	}
	else
	{
		top++;
		stack[top]=ele;
	}
}
void display()
{
	int i;
	if(top==-1)
	{
		printf("underflow");
	}
	else
	{
		printf("stack elements are:\n");
		for(i=top;i>=0;i--)
		{
			printf("\t%d\n",stack[i]);
		}
	}
}
int pop()
{
	int x;
	if(top==-1)
	{
		printf("underflow");
		return -1;
	}
	else
	{
		x=stack[top];
		top--;
	}
		return x;
	}
int peek()
{
	int x;
	if(top==-1)
	{
		printf("underflow");
	    return -1;
	}
	else
	{
		x=stack[top];
	}
		return x;
}
int main()
{
	int ch,x;
	do
	{
		printf("\n1.push\n2.pop\n3.peek\n4.display\n5.exit\n");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:printf("enter element:");
			scanf("%d",&x);
			push(x);
			break;
			case 2:x=pop();
			if(x!=-1)
			printf("popped element is %d",x);
			break;
			case 3:x=peek();
			if(x!=-1)
			printf("the top element is %d",x);
			break;
			case 4:display();
			break;
			case 5:exit(0);
			default:
				printf("invalid operator");
			}
		}
		while(1);
		return 0;
}
