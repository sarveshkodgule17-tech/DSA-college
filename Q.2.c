#include<stdio.h>
int main()
{
	int a[10],ele,i;
	printf("enter the any array:");
	for(i=0;i<=9;i++)
	{
			scanf("%d",&a[i]);
	}
	printf("eneter the ele to be searched:");
	scanf("%d",&ele);
	for(i=0;i<=9;i++)
	{
		if(a[i]==ele)
		{
		printf("the element is found at a[%d]",i);
		}
	}
	return 0;
}
