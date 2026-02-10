#include<stdio.h>
int swap(int*,int*);
int main()
{
	int num1,num2;
	printf("enter the two numbers");
	scanf("%d%d",&num1,&num2);
	swap(num1,num2);
}
 int swap(int *x,int *y)
{
	int temp;
	temp=*x;
	*x=y;
	temp=*y;
	printf("after the swaping:%d,%d",x,y);
	return 0;
}
