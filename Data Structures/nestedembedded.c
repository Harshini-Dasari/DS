#include<stdio.h>
struct student
{
	char name[30];
	struct date
{
	int dd;
	int mm;
	int yy;
};
	struct date dob;
	float avg;
};
int main()
{
	struct student s1;
scanf("%s\t%d-%d-%d\t%f",&s1.name,&s1.dob.dd,&s1.dob.mm,&s1.dob.yy,&s1.avg);
printf("%s\t%d-%d-%d\t%f",s1.name,s1.dob.dd,s1.dob.mm,s1.dob.yy,s1.avg);
return 0;

}
