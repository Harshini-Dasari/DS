#include<stdio.h>
union stdent
{
	int rno;
	char name[30];
	float avg;
};
int main()
{
union stdent s1;
scanf("%d",&s1.rno);
printf("%d\n",s1.rno);
scanf("%s",&s1.name);
printf("%s",s1.name);
scanf("%f",&s1.avg);
printf("%f",s1.avg);
return 0;
}



