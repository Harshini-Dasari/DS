#include<stdio.h>
#include<stdlib.h>
struct node 
{
	struct node *prev;
	int data;
	struct node *next;
};
struct node *head=NULL,*end=NULL;
void create_list();
void display();
void insert_at_first();
void insert_at_last();
void insert_at_any();
void delete_first();
void delete_last();
int count=0;
struct node *create_node()
{
	int info;
	struct node *newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	if(newnode==NULL)
	{
		printf("list is empty\n");
		return;
	}
		printf("enter data into a node:");
		scanf("%d",&info);
		newnode->data=info;
		newnode->prev=NULL;
		newnode->next=NULL;
		return newnode;
	}
		void create_list()
		{
			struct node *newnode=create_node();
		if(head==NULL)
		{
			head=end=newnode;
			head->prev=end;
			end->next=head;
		}
		else
		{
			end->next=newnode;
			newnode->prev=end;
			end=newnode;
			end->next=head;
			head->prev=end;
		}
		count++;
		printf("node is added\n");
	}
	void display()
	{
		struct node *temp;
		if(head==NULL)
		{
			printf("list is empty\n");
			return;
		}
		temp=head;
		do
		{
			printf("%d->",temp->data);
			temp=temp->next;
		}
		while(temp!=head);
		}
	void insert_at_first()
	{
		struct node *newnode=create_node();
		if(head==NULL)
	{
	    printf("List is empty");
	}
	else
	{
		head->prev=newnode;
		newnode->next=head;
		head=newnode;
		head->prev=end;
		end->next=head;
	}
}
	void insert_at_last()
	{
		struct node *newnode=create_node();
		if(head==NULL)
	{
	    printf("List is empty");
	}
	else
	{
		end->next=newnode;
		newnode->prev=end;
		end=newnode;
		head->prev=end;
		end->next=head;
	}
  }
void insert_at_any()
  	{
  		struct node *newnode=create_node();
		if(head==NULL)
	{
	    printf("List is empty\n");
	}
	}
void delete_first()
{
   struct node *temp;
   if(head==NULL)
   {
   	printf("list is empty\n");
	}	
	temp=head;
	head=head->next;
	if(head==NULL)
	{
		end=NULL;
	}
	else
	{
		head->prev=NULL;
		head->prev=end;
		end->next=head;
	}
	free(temp);	
	count--;
	printf("node is deleted\n");
}
void delete_last()
{
	struct node *temp;
	if(end==NULL)
	{
	printf("List is empty");
	}
	temp=end;
	end=end->prev;
	if(end==NULL)
	{
	head=NULL;
	}
	else
	{
		end->next=NULL;
		head->prev=end;
		end->next=head;
	}
	free(temp);
	count--;
	printf("Node is deleted");
}
int main()
  {
	int ch;
	  while(1)
		{
			printf("\n1.create\n2.display\n3.inser first\n4.insert last\n5.insert any\n6.delete first");
			printf("\n7.delete last\n");
			printf("enter your choice:");
			scanf("%d",&ch);
			switch(ch)
			{
				case 1:create_list();
				break;
				case 2:display();
				break;
				case 3:insert_at_first();
				break;
				case 4:insert_at_last();
				break;
				case 5:insert_at_any();
				break;
				case 6:delete_first();
				break;
				case 7:delete_last();
				break;
				default:printf("invalid choice");
				break;
			}
		}
		return 0;
	}









