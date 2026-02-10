#include <stdio.h>
int queue[100];
int size;
void enqueue();
void dequeue();
void traverse();
int rear = -1;
int front = -1;
int main()
{
    int ch;
    printf("enter the size of queue:");
	scanf("%d",&size);
    while (1)
    {
        printf("\n1.Enqueue ");
        printf("\n2.Dequeue ");
        printf("\n3.Display");
        printf("\n4.Exit");
        printf("\nEnter your choice of operations : ");
        scanf("%d", &ch);
        switch (ch)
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
            return 0;
            default:
            printf("Enter a valid choice\n");
        } 
    } 
} 
 
void enqueue()
{
    if (rear == size - 1)
    {
         printf("Queue is full \n");	
	} 
    else
    {
        front = 0;
        int data;
        printf("enter data:");
        scanf("%d",&data);
        rear = rear+1;
        queue[rear]=data;
        printf("Element inserted in the queue is: %d",data);
    }
} 
 
void dequeue()
{
    if (front == - 1 || front > rear)
    {
        printf("Queue is empty \n");
    }
    else
    {
        printf("Element deleted from the Queue: %d\n", queue[front]);
        front = front+1;
        if(front > rear){
        	front = rear = -1;
		}
    }
    
} 
 
void traverse()
{
    
    if (front == - 1)
    {
    	printf(" Queue is empty\n");
	}  
    else
    {
    	int i;
        printf("Queue: \n");
        for (i= front; i <= rear; i++)
            printf("%d ", queue[i]);
        printf("\n");
    }
}
