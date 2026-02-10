#include<stdio.h>
#include<stdlib.h>
void enqueue();
void dequeue();
void traverse();

struct node
{
	int data;
	struct node *next;
};
 
 struct node *temp,*p,*front=NULL,*rear=NULL;
 int choice;
 
 int main()
 {
 	do 
 	{
       printf("1.enqueue\n2.dequeue\n3.traverse\n4.exit\n");
       printf("Enter your choice:");
       scanf("%d",&choice);
       switch(choice)
       {
       	
       	case 1:
       		enqueue();
       		break;
       		
       	case 2:
       		dequeue();
       		break;
       		
        case 3:
        	traverse();
        	break;
        
        case 4:
        	printf("Exit\n");
        	break;
        	
        default :
        	printf("Enter valid choice");
        	break;
	   }
	 }while(choice!=4);
	 
	 
 }
 
 void enqueue()
 {
 	p=(struct node*)malloc(sizeof (struct node));
 	printf("enter the element to be inserted:");
 	scanf("%d",&p->data);
 	if(front==NULL)
 	{
 		rear=p;
 		front=p;
	   p->next=NULL;	
	}
	else
	{
	     rear->next=p;
	     rear=p;
	}
 }
 
 void dequeue()
 {
 	if(front==NULL)
 	{
 		printf("queue is empty");
 		
	 }
	 else if(front==rear)
	 {
	   temp=front;
	   printf("%d is deleted element",temp->data);
	   front=NULL;	
	   rear=NULL;
	   free(temp);
	 }
	 else 
	 {
	 	temp=front;
	 	printf("%d is deleted element",temp->data);
	 	front=temp->next;
	 	free(temp);
	 }
 }
 
 void traverse()
 {
 	temp=front;
 	while(temp!=rear->next)
 	{ 
 		printf("%d\n",temp->data);
 		temp=temp->next;
	 }
	 
 }
