
#include<stdio.h>
#include<stdlib.h>

void Insert_begin();
void Insert_end();
void delete_begin();
void delete_end();
void traverse();

struct node{
int data;
    struct node *next;
};

struct node *start=NULL,*p,*prev,*temp;
int choice;
int main()
{
do {

printf("1.Insert_begin\n2.Insert_end\n3.Delete_begin\nDelete_end\n5.traverse\n6.exit\n");
printf("Enter  your choice:");
scanf("%d",&choice);
switch(choice)
{
case 1:
Insert_begin();
break;

case 2:
Insert_end();
break;

case 3:
delete_begin();
break;

case 4:
delete_end();
break;

case 5:
traverse();
break;

case 6:
printf("Exit\n");
break;

default:
printf("Enter valid choice");
}
}while(choice!=6);
}

void Insert_begin()
{
 p=(struct node*)malloc(sizeof(struct node));
printf("Enter the element to be inserted:");
scanf("%d",&p->data);

if(start==NULL)
{
p->next=NULL;
start=p;
	
}
else
{
p->next=start;
start=p;
}
}

void Insert_end( )
{ p=(struct node*)malloc(sizeof(struct node));
printf("enter the element to be added:");
scanf("%d",&p->data);

if(start==NULL)
{
p->next=NULL;
start=p;
}
else
{
temp=start;
while(temp->next!=NULL)
{
temp=temp->next;

}
temp->next=p;
p->next=NULL;

}
}

  void delete_begin()
{
if(start==NULL)
{
printf("list is empty");
}
else if(start->next==NULL)
{
p=start;
printf("deleted element:%d",p->data);
start=NULL;
free(p);
}
else
{
p=start;
printf("deleted element:%d",p->data);
start=p->next;
free(p);
}
}

void delete_end()
{
if(start==NULL)
{
printf("list is empty");
}

else if(start->next==NULL)
{
p=start;
printf("deleted element:%d",p->data);
start=NULL;
free(p);
}
else
{
while(temp->next!=NULL)
{
prev=temp;
temp=temp->next;
}
prev->next=NULL;
printf("deletd element:%d",temp->data);
free(temp);
}
}

void traverse()
{
temp=start;
while(temp!=NULL)
{
printf("%d\n",temp->data);
temp=temp->next;
}
}



