#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node*next;
};
void insertion_begin();
void insertion_end();
void deletion_begin();
void deletion_end();
void deletion_end();
void traverse();

struct node *start=NULL,*p,*prev,*temp;
 void main()
 {
 
 int choice;
   
while(1)
{
	
	 	printf("1. Insertion at begin\n");
        printf("2. Insertion at end\n");
        printf("3. Deletion at begin\n");
        printf("4. Deletion at end\n");
        printf("5,display\n");
        printf("6. Exit\n");
	printf("Enter the your choice :");
	
	scanf("%d",&choice);
	switch(choice)
	{
    case 1:
 		insertion_begin();
 		break;
    case 2:
    	 insertion_end();
    	 break;
    	 
    case 3:
    	 deletion_begin();
    	 break;
    case 4:
    	 deletion_end();
    	 break;
   case 5:
   	 traverse();
    	 break;

    case 6:
    	printf("thank you");
    	exit(0);
    default :
     printf("Invalid choice! Please try again.\n");
    }

    }
}
void insertion_begin()
{
	p=(struct node*)malloc(sizeof(struct node));
	printf("enter the element :");
	scanf("%d",&p->data);
	if(start==NULL)
	{
		p->next=NULL;
		start=p;
	}
		else{
			p->next=start;
			start=p;

		}


}
void insertion_end(){
	p=(struct node*)malloc(sizeof(struct node));
	printf("enter the element :");
	scanf("%d",&p->data);
	if(start==NULL)
	{
		p->next=NULL;
		start=p;
	}
	else{
		temp=start;
		while(temp->next!=NULL)
		{
			temp=temp->next;
		}
		temp->next=p;
		p->next=NULL;
	}
}
void deletion_begin()
{
	
	if(start==NULL)
	{
		printf("the the list is empty");
		
	}
	else if (start->next==NULL){
		p=start;
		printf("deleted item %d",p->data);
		start=NULL;
		free(p);
	}else{
		p=start;
		printf("deleted item %d",p->data);
		start=p->next;
		free(p);
		
	}
		
}
void deletion_end()
{
	 struct node*prev=NULL;
	if(start==NULL)
	{
		printf("empty");
		
	}
	else if(start->next==NULL)
	{
		p=start;
		printf("deleted item %d",p->data);
		start=NULL;
		free(p);
	}
	else{
		 temp=start;
		 while(temp->next!=NULL)
		 { 
		    prev=temp;
		 	temp=temp->next;
		}
		prev->next=p;
		printf("deleted item %d",p->data);
		free(p);
	}
}
void traverse()
{    
if(start==NULL)
{
	printf("list is empty");
}
	else{
	temp=start;
	printf("linked list elements :");
	while(temp!=NULL)
	{
		printf("%d ",temp->data);
		temp=temp->next;
	}printf("\n");
	
}
}





