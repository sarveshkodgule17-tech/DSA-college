#include <stdio.h>
void main()
{
int a[10],sum=0,i;
printf("enter the array.");
 for (i=0;i<=9;i++)
 {
 	scanf("%d",&a[i]);
    sum=sum+a[i];
 }
 printf("sum is %d",sum);
 return 0;
}

