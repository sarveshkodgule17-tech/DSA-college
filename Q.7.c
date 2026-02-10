#include<stdio.h>
int main()
{
char a[10];
int i,count=0;
printf("enter the any array.");
for (i=0;i<=9;i++)
{
  scanf("%c",&a[i]);
if ('a'==a[i]||'e'==a[i]||'i'==a[i]||'o'==a[i]||'u'==a[i]||'A'==a[i]||'E'==a[i]||'I'==a[i]||'O'==a[i]||'U'==a[i])
{
	count++;
}
}
 printf("%d",count);
 return 0;
}
