#include<stdio.h>
#include<stdlib.h>
#define N 100
#define INFTY 1000000
#define white 0
#define gray 1
#define black 2

int m[N][N],d[N],color[N];
int n;

void dijkstra(void);

int main()
{
  int i,j,k,u,c,v;

  scanf("%d",&n);

  for(i = 0 ; i < n ; i++)
    {
      for(j = 0 ; j < n ;j++) m[i][j] = INFTY;
    }

  for(i = 0 ; i < n ;i++ )
    {
      scanf("%d%d",&u,&k);
      for(j = 0 ; j < k ; j++)
	{
	  scanf("%d%d",&v,&c);
	  m[u][v] = c;
	}
    }
  
  dijkstra();
  return 0;
}

void dijkstra(void)
{
  int minv,i,u,v;

  for(i = 0 ; i < n ; i++)
    {
      d[i] = INFTY;
      color[i] = white;
    }

  d[0] = 0;
  color[0] = gray;

  while(1)
    {
      minv = INFTY;
      u = -1;
      for(i = 0 ; i < n ; i++)
	{
	  if(minv > d[i] && color[i] != black)
	    {
	      u = i;
	      minv = d[i];
	    }
	}
      if(u == -1) break;
      color[u] = black;
      for(v = 0 ;v < n ; v++)
	{
	  if(color[v] != black && m[u][v] != INFTY)
	    {
	      if(d[v] > d[u] +m[u][v])
		{
		  d[v] = d[u] + m[u][v];
		  color[v] = gray;
		}
	    }
	}
    }

  for(i = 0 ; i < n ; i++)
    {
      
      printf("%d ",i);
      printf("%d\n",d[i]);
    }
}
