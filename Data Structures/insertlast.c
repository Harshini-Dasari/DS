#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
};
struct node *head=NULL,*end=NULL;
void create_nodes();
void display();
void insert_last();
int count=0;
void create_nodes()
{
	int info;
	struct node *newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	if(newnode==NULL)
	{
		printf("\nMemory is full");
		return;
	}
	printf("\nenter data into a node");
	scanf("%d",&info);
	newnode->data=info;
	newnode->next=NULL;
	if(head==NULL)
	{
		head=end=newnode;
	}
	else
	{
		end->next=newnode;
		end=newnode;
	}
	count++;
	printf("\nNode created or added");
}
void display()
{
	struct node *temp;
	if(head==NULL)
	{
		printf("\nList is empty");
		return;
	}
	temp=head;
	printf("\nList elements are...");
	while(temp!=NULL)
	{
		printf("%d->",temp->data);
		temp=temp->next;
	}
}
void insert_last()
{
	int info;
	struct node *newnode=(struct node*)malloc(sizeof(struct node));
	if(newnode==NULL)
	{
		printf("memory allocation failed\n");
		return;
	}
	printf("\nenter data into node:");
	scanf("%d",&info);
	newnode->data=info;
	newnode->next=NULL;
	end->next=newnode;
	end=newnode;
	count++;
	printf("node is added");
}
int main()
{
	int ch;
	while(1)
	{
		printf("\n***Menu***");
		printf("\n1.create\n2.Display\n3.insertlast\n4.No.of nodes\n9.exit");
		printf("\nEnter choice:");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:
			      create_nodes();
			      break;
			case 2:
			      display();
			      break;
			case 3:
			      insert_last(); 
				  break;     
			case 4:
			      printf("\nTotal nodes=%d",count);
			      break;
			case 9:
			       exit(0);
			default:
			      printf("\ninvalid choice");
		}
	}
	return 0;
}
