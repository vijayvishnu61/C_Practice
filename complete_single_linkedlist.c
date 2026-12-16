#include<stdio.h>
#include<stdlib.h>
struct Node
{
	int data;
	struct Node *next;
};

struct Node *insertfirst(struct Node *head, int value)
{
	struct Node *newnode=NULL;
	newnode=malloc(sizeof(struct Node));
	if(newnode==NULL)
	{
		printf("Memory allocation failed\n");
		return newnode;
	}
	newnode->data=value;
	newnode->next=head;

	return newnode;
}

struct Node *insertlast(struct Node *head, int value)
{
	struct Node *temp;
	struct Node *newnode;
	newnode=malloc(sizeof(struct Node));
	if(newnode==NULL)
	{
		printf("Memory allocation failed\n");
		return head;
	}
	newnode->data=value;
	newnode->next=NULL;
	if(head==NULL)
	{
		return newnode;
	}

	temp=head;
	while(temp->next!=NULL)
	{
		temp=temp->next;
	}
	temp->next=newnode;
	return head;
}

struct Node *deletefirst(struct Node *head)
{
	struct Node *temp;
	if(head==NULL)
	{
		printf("List is Empty\n");
		return head;
	}

	temp=head;
	printf("Deleted data is : %d\n",temp->data);
	head=head->next;
	free(temp);
	temp=NULL;
	return head;
}

struct Node *deletelast(struct Node *head)
{
	struct Node *temp,*prev;
	if(head==NULL)
	{
		printf("List is Empty\n");
		return head;
	}
	if(head->next==NULL)
	{
		printf("Deleted data is : %d\n",head->data);
		free(head);
		return NULL;
	}
	temp=head;
	while(temp->next!=NULL)
	{
		prev=temp;
		temp=temp->next;
	}
	printf("Deleted data is : %d\n",temp->data);
	prev->next=NULL;
	free(temp);
	return head;
}
	

void displaylist(struct Node *head)
{
	
	if(head==NULL)
	{
		printf("List is empty\n");
		return;
	}
	while(head!=NULL)
	{
		printf("%d ->",head->data);
		head=head->next;
	}
	printf("NULL\n");
}



int main()
{
	struct Node *head=NULL;
	int value,n;
	while(10)
	{
		printf("Enter 1: Insert at first\n");
		printf("Enter 2: Insert at last\n");
		printf("Enter 3: Delete at first\n");
		printf("Enter 4: Delete at last\n");
		printf("Enter 5: Find middle node\n");
		printf("Enter 6: Reverse list\n");
		printf("Enter 7: Detect loop\n");
		printf("Enter 8: Search node\n");
       		printf("Enter 9: Display list\n");
		printf("Enter 0: Exit\n");
		scanf("%d",&n);
		switch(n)
		{
			case 1: printf("Enter value to insert at first:\n");
				scanf("%d",&value);
				head=insertfirst(head,value);
				break;

			case 2: printf("Enter value to insert at last:\n");
				scanf("%d",&value);
				head=insertlast(head,value);
				break;
			
			case 3: head=deletefirst(head);
				break;	
			
			case 4: head=deletelast(head);
				break;

			case 9: displaylist(head);
				break;
			
			case 0: 	
		}
	}
}


