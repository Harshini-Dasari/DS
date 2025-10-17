#include<stdio.h>
struct date 
{
	int dd;
	int mm;
	int yy;
};
int main()
{
struct date s1;
struct date s2;	
printf("enter date,month,year:\n");
scanf("%d-%d-%d",&s1.dd,&s1.mm,&s1.yy);
printf("enter date,month,year:\n");
scanf("%d-%d-%d",&s2.dd,&s2.mm,&s2.yy);
int age=s1.yy-s2.yy;
if(s1.mm<s2.mm||(s1.mm==s2.mm&&s1.dd<s2.dd))
{
	age--;
}
printf("age is %d years",age);
return 0;


}
