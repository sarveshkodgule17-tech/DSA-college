#include<stdio.h>
void add(int,int);
void sub(int,int);
void multi(int,int);
void div(int,int);
void mod(int,int);
void main()
{
   int num1,num2;
   printf("enter the two number");
   scanf("%d%d",&num1,&num2);
   add(num1,num2);
   sub(num1,num2);
   multi(num1,num2);
    div(num1,num2);
   mod(num1,num2);
}
void add(int a,int b)  
{
	printf("addition=%d\n",a+b);
}
void sub(int a,int b)
{
	printf("substraction=%d\n",a-b);
}
void multi(int a,int b)
{
	printf("mutiflication=%d\n",a*b);
}
void div(int a,int b)
{
	printf("divide=%d\n",a/b);
}
void mod(int a,int b)
{
	printf("modulus=%d\n",a%b);
}


