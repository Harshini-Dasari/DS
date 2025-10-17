#include<stdio.h>
#include<stdlib.h>
struct node
{int data;
 struct node*next;
};
struct node*head=NULL,*end=NULL;
void create_nodes();
void display();
void insert_at_begin();
void insert_at_end();
void insert();
void delete_at_begin();
void delete_at_end();
void delete();
void search();
void replace();
int count=0;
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
		}
		else
		{
			end->next=newnode;
			end=newnode;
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
	while(temp!=NULL)
	{
		printf("%d->",temp->data);
		temp=temp->next;
	}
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
void delete_at_end()
{
		if(head==NULL)
	{
		printf("List is empty\n");
		return;
	}
	struct node*prev,*curr;
	curr=head;
	while(curr->next!=NULL)
	{
		prev=curr;
		curr=curr->next;
	}
	prev->next=NULL;
	free(curr);
	end=prev;
	count--;
	printf("Node is deleted at end\n");	
}
void delete()
{
  int pos,i;
  if(head==NULL)
	{
		printf("List is empty\n");
		return;
	}
	printf("enter position\n");
	scanf("%d",&pos);
	if(pos<1||pos>count)
		{
			printf("invalid node\n");
			return;
		}
		struct node*prev,*curr;
		curr=head;
		for(i=1;i<pos;i++)
		{   prev=curr;
			curr=curr->next;
		}
		prev->next=curr->next;
		free(curr);
		count--;
		printf("\nNode is deleted");	
}
void search()
{ int key,found=0;
  if(head==NULL)
	{
		printf("List is empty\n");
		return;
	}
	printf("enter key value");
    scanf("%d",&key);
	struct node*curr;
	curr=head;
	while(curr!=NULL)
	{
	  if(curr->data==key)
	  {
	  	printf("element is found\n");
	  	found=1;
	  	break;
	  }	
	  curr=curr->next;  
	}
	if(found==0)
	{
	 printf("element not found\n");	
	}		
}
void replace()
{ int key,found=0,element;
  if(head==NULL)
	{
		printf("List is empty\n");
		return;
	}
	printf("Enter the value to be replaced:");
    scanf("%d",&key);
    printf("enter the new element to repalce it with:\n");
	scanf("%d",&element);
	struct node*curr=head;
	while(curr!=NULL)
	{
	  if(curr->data==key)
	  {
	  	curr->data=element;
	    found=1;
	    printf("Element found and replaced with new data\n"); 
	  	break;
	  }	
	  curr=curr->next;  
	}
	if(found==0)
	{
	 printf("element not found\n");	
	}		
}

int main()
{
	int ch;
	while(1)
	{
		printf("\n***MENU***");
		printf("\n1.create\n2.display\n3.insert at begin\n4.insert at end\n5.insert");
		printf("\n6.delete at begin\n7.delete at end\n8.delete \n9.search\n10.replace\n11.exit\n");	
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
			case 7:delete_at_end();
			break;
			case 8:delete();
			break;
			case 9:search();
			break;
			case 10:replace();
			break;
			case 11:exit(0);
			default:printf("\nInvalid choice");
		}
	}
}
