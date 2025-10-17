#include<stdio.h>
struct student
{
	int rno;
	int s1,s2,s3,s4;
	int total;
	float average;
};
int main()
{
	struct student std[100];
	int n,i;
	printf("24B11CS095\n");
	printf("enter n value:");
	scanf("%d",&n);
	printf("enter rollno,marks:");
	for(i=0;i<n;i++)
	{
	scanf("%d%d%d%d%d",&std[i].rno,&std[i].s1,&std[i].s2,&std[i].s3,&std[i].s4);
    }
    for(i=0;i<n;i++)
    {
    	std[i].total=std[i].s1+std[i].s2+std[i].s3+std[i].s4;
    	std[i].average=std[i].total/4.0;
	printf("%d\t%.2f\n",std[i].total,std[i].average);
}
	return 0;
	
}

