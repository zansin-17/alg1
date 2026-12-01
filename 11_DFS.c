#include<stdio.h>
#include<stdlib.h>
#define white 0
#define gray 1
#define black 2
#define N 100

int m[N][N];
int color[N],d[N],f[N],s[N],next[N];
int n,top,time;

void visit(int);
void dfs(void);
void push(int);
int pop(void);
int nt(int);

int main()
{
  int i,j,u,k,u1,count;

  scanf("%d",&n);

  for(i = 0 ; i < n; i++)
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
  int u,v,i;
  for(i = 0 ; i < n ; i++)next[i] = 0;
  
  push(r);
  color[r] = gray;
  d[r] = ++time;
  while(top != 0)
    {
      u = top;
      v = nt(u);
      if(v != -1)
	{
	 if( color[v] == white)
	   {
	    color[v] = gray;
	    d[v] = ++time;
	    push(v);
	   }
	}else
	{
	  pop();
	  color[u] = black;
	  f[u] = ++time;
	}
    }
}

void dfs(void)
{
  int i;
  for(i = 0 ; i < n ; i++)
    {
      color[i] = white;
      next[i] = i;
    }
  
  time = 0 ;

  for(i = 0 ; i < n ; i++)
    {
      if(color[i] == white) visit(i);
    }
}

void push(int x)
{
  s[++top] = x;
}

int pop(void)
{
  top--;
  
  return s[top+1];
}


int nt(int i)
{
  int v;
  for(v = next[i]; v < n ; v++)
    {
      next[i] = v + 1;
      if(m[i][v])return v;
    }
  return -1;
}
