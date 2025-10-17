#include<stdio.h>
struct student 
{
	int rno;
	char name[30];
	float avg;
};
void display(struct student);
int main()
{
	struct student s1,s2;
	printf("enter required data:\n");
	scanf("%d%s%f",&s1.rno,&s1.name,&s1.avg);
	scanf("%d%s%f",&s2.rno,&s2.name,&s2.avg);
	display(s1);
	display(s2);
	return 0;
}
void display(struct student std)
{
	printf("rn0=%d\tname=%s\tavg=%f\n",std.rno,std.name,std.avg);
}
