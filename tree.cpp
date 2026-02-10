#include<Stdio.h>
int no_vertices;
void printgraph(int adj[][no_vertices])
{
	for(i=0;i<no_verticles;i++)
	{
		for(int j=0;j<no_verticles;j++)
		{
			printf("%d",a[i][j]);
		}
	}
}

void bfs(int adj[][no_vertices],int start)
{
	int visited[no_verticles], Queue[no_vertices],front=-1,rear=-1;
	for(int i=0;i<no_verticles)
	visited [i]=0;
	
	front++;
	queue[++rear] = start;
	while(front<=rear)
	start= queue[front++]
	printf("%d\t",start);
	for(int i=0;i<no_vertices;i++)
	{
		if(	adj[start][i]==1 && visited[i] !=1);
		{
			queue[++rear]= 1
		}
	}
}
int main()
{	
	int s ,d;
	printf("\n Enter number of verticles:");
	scanf("%d",&no_verticles);
	int adj[no_verticles][no_verticles];
	
	for(i=0;i<no_verticles;i++)
	  for(j=0;j<no_verticles;j++)
	   adj[i][j]=0;
	   
	   while(s!=1 && d!= -1)
	   {
	   	printf("Enter an edge fromnmode(0 to %d) to node (0 to %d):",no_verticies,no_verticies);
	   	scanf("%d%d",&s &d);
	   	adj[s][d]= 1;
	   	adj[d][s]= 1;
	   }
	   do
	   {
	   	printf("\n Enter 1 for BFS\n Enter 3, to exit : ");
	   	Scanf("%d",&start);
	   	bfs(adj,start);break;
	   	case 2:break;
	   		
	   }
}while(ch !=2);

return 0;
}
