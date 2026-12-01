#include<stdio.h>
#include<stdlib.h>
#define white 0
#define gray 1
#define black 2
#define N 100

int m[N][N];
int color[N],d[N],f[N];
int n,time;

void visit(int);
void dfs(void);

int main()
{
  int i,j,u,k,u1;

  scanf("%d",&n);

  for(i = 0 ; i < n ; i++)
    {
      for(j = 0 ; j < n ; j++)m[i][j] = 0;
    }
  
  for(i = 0 ; i < n ; i++)
    {
      scanf("%d%d",&u,&k);
      u--;
      for(j = 0 ; j < k ; j++)
	{
	  scanf("%d",&u1);
	  u1--;
	  m[u][u1] = 1;
	}
    }
  dfs();
  for(i = 0 ; i < n ; i++)
    {
      printf("%d %d %d\n",i+1,d[i],f[i]);
    }
  return 0;
}

void visit(int r)
{
  int v;
  
  color[r] = gray;
  d[r] = ++time;
  
  for(v = 0 ; v < n ; v++)
    {
      if(m[r][v] == 0)continue;
      if( color[v] == white)
	   {
	     visit(v);
	   }
    }
	
  color[r] = black;
  f[r] = ++time;
  
}


void dfs(void)
{
  int i;
  for(i = 0 ; i < n ; i++)
    {
      color[i] = white;
    }
  
  time = 0 ;

  for(i = 0 ; i < n ; i++)
    {
      if(color[i] == white) visit(i);
    }
}

