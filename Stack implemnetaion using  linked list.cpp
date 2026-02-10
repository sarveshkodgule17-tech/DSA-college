#include<stdio.h>
#include<stdlib.h>
void push();
void pop();
void traverse();

struct node
{
	int data;
	struct node *next;
};
 struct node *temp,*p,*top=NULL;
 int choice;
 
 int main()
 {
 	do
 	{
 		printf("1.push\n 2.pop\n 3.travserse\n 4.exit\n");
 		printf("enter your choice");
 		scanf("%d",&choice);
 		switch(choice)
 		{
 			case 1:
 				push();
 				break;
 			case 2 :
 				pop();
 				break;
 			case 3 :
 				traverse();
 				break;
 			case 4 :
 				printf("exit\n");
 				break;
 			default :
			 printf("enter valid choice");	
		 }
	 } while(choice!=4);
 }
 
 void push()
 {
 	p=(struct node*)malloc(sizeof(struct node));
 	printf("enter the element to be pushed");
 	scanf("%d",&p->data);
 	if(top==NULL)
 	{
 		p->next=NULL;
 		top=next;
	 }
	 else
	 {
	 	p->next=top;
	 	top=p;
	 }
 }
  void pop()
  {
    if(front ==NULL)
    {
    	printf("stack is empty");
	}
	else if(top->next==NULL)
	{
		temp=top;
		printf("deleted item %d",temp->data);
		top=NULL;
		free(p);
	}
		else 
		{
			temp=top;
			top=temp->next;
			printf("%d is deleted element",temp->data);
			free(temp);
		}
	}
    void traverse()
    {
    	temp=top;
    	while(temp!=NULL)
    	{
    		printf("%d\n",temp->data);
    		temp=temp->next;
		}
	}
 
  
  
  
