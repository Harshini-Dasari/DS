#include<stdio.h>
#include<stdlib.h>
struct node
{int data;
 struct node*next;
};
struct node*head=NULL,*end=NULL;
int count=0;
void create_nodes();
void display();
void create_nodes()
{
	int info;
	struct node*newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	if(newnode==NULL)
	{
		printf("\nmemory full");
		return;	}
		printf("\nenter data into a node:");
		scanf("%d",&info);
		newnode->data=info;
		newnode->next=NULL;
		if(head==NULL)
		{
			head=end=newnode;
			end->next=head;
		}
		else
		{
			end->next=newnode;
			end=newnode;
			end->next=head;
		}
		count++;
		printf("\nnode created or added");
}
void display()
{
	struct node*temp;
	if(head==NULL)
	{
		printf("\nlist is empty..");
		return;
	}
	temp=head;
	printf("\nlist elements are..");
	do
	{
	printf("%d->",temp->data);	
		temp=temp->next;
	}
	while(temp!=head);
}
void insert_at_begin(){
int info;
	struct node*newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	if(newnode==NULL)
	{
		printf("\nmemory full");
		return;	}
		printf("\nenter data into a node:");
		scanf("%d",&info);
		newnode->data=info;
		newnode->next=head;
		head=newnode;
		end->next=head; 
		count++;
		printf("\nnode is added at begin");
	}
	void insert_at_end(){
int info;
	struct node*newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	if(newnode==NULL)
	{
		printf("\nmemory full");
		return;	
	}
		printf("\nenter data into a node:");
		scanf("%d",&info);
		newnode->data=info;
		newnode->next=NULL;
		end->next=newnode;
		end=newnode;
		
		count++;
		printf("\nnode is added at end");
	}
	void insert(){
    int info,pos,i;
	struct node*newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	if(newnode==NULL)
	{
		printf("\nmemory full");
		return;	}
		printf("\nenter data into a node:");
		scanf("%d",&info);
		printf("\nenter position at which u have insert:");
		scanf("%d",&pos);
		newnode->data=info;
		newnode->next=NULL;
		if(pos<1||pos>count)
		{
			printf("invalid node\n");
			free(newnode);
			return;
		}
		struct node*temp=head;
		for(i=1;i<pos-1;i++)
		{
			temp=temp->next;
		}
		newnode->next=temp->next;
		temp->next=newnode;
		end->next=head;
		count++;
		printf("node is added\n");
	}
	void delete_at_begin()
{
	if(head==NULL)
	{
		printf("List is empty\n");
		return;
	}
	struct node*temp=head;
	head=head->next;
	free(temp);
	count--;
	printf("\nNode is deleted at begin");
}
int main()
{
	int ch;
	while(1)
	{
		printf("\n***MENU***");
		printf("\n1.create\n2.display\n3.insert at begin\n4.insert at end\n5.insert at any\n6.delete at begin\n11.exit");
		printf("\nenter your choice:");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:create_nodes();
			break;
			case 2:display();
			break;
			case 3:insert_at_begin();
			break;
			case 4:insert_at_end();
			break;
			case 5:insert();
			break;
			case 6:delete_at_begin();
			break;
			case 11:exit(0);
			default:printf("\nInvalid choice");
		}
	}
}
