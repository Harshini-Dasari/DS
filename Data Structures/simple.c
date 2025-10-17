#include<stdio.h>
struct student
{
	int rno;
	char name[30];
	float avg;
}s1,s2;
int main()
{
	struct student s3={101,"rama",91.9};
	printf("enter rollno,name&average:");
	scanf("%d%s%f",&s1.rno,&s1.name,&s1.avg);
	printf("%d%s%f",s1.rno,s1.name,s1.avg);
	return 0;
	
}

