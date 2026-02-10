#include<stdio.h>
void swap(int,int);
void main()
{
	int num1,num2;
	printf("enter the two numbers");
	scanf("%d%d",&num1,&num2);
	swap(num1,num2);
}
 void swap(int x,int y)
{
	int temp;
	temp=x;
	x=y;
	temp=y;
	printf("after the swaping:%d,%d",x,y);
	return 0;
}
