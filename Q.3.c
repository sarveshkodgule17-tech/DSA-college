#include<stdio.h>
int main()
{
	int a[5],i,j;
	printf("enter the any array:");
	for(i=1;i<=4;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=1;i<=4;i++)
	{
		for(j=1;j<=5-i;j++)
	 { 
	 	
	  if (a[j]>a[j+1])
	  {  
	    int temp;
	  	temp=a[j];
	  	a[j]=a[j+1];
	  	a[j+1]=temp;
	  }
    }
     printf("the array after the sorting: %d\n",a[i]);
     for (i=1;i<=4;i++)
     {
     	printf("%d\n",a[i]);
	 }
    }
}


	
