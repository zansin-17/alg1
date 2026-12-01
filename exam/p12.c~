#include<stdio.h>
#define WHITE 0
#define GRAY 1
#define BLACK 2
#define N 100
#define INFTY 100000

int n, M[N][N];
int d[N];
int que[N];
int color[N];
int head = 0,tail = 0;

void bfs(int);
void enq(int);
int deq();

int main()
{
  int i,j,u,k,v;

  scanf("%d",&n);

  for(i = 0 ; i < n; i++)
    {
      d[i] =INFTY;
      for(j = 0 ; j < n ; j++)
	{
	  M[i][j] = 0;
	}
    }

  for(i = 0 ; i < n; i++)
    {
      scanf("%d",&u);
      scanf("%d",&k);
      u--;
      for(j = 0 ; j < k ; j++)
	{
	  scanf("%d",&v);
	  v--;
	  M[u][v] =1;
	}
    }
  
  bfs(0);

  for(i = 0; i <n ; i++)
    {
      if(d[i] ==INFTY)
	{
	  printf("%d -1\n",i+1);
	}
      else
	{
	  printf("%d %d\n",i+1,d[i]);
	}
    }
  
  return 0;
}

void bfs(int s)
{
  int u,v;
  d[s] = 0;
  color[s] = GRAY;

  enq(s);

  while(tail < n)
    {
      u = deq();
      if(u ==INFTY) break;
      for(v = 0 ; v <n ;v++)
	{
	  if(M[u][v] == 0)continue;
	  if(color[v]==WHITE)
	    {
	      d[v] = d[u]+1;
	      color[v] = GRAY;
	      enq(v);
	    }
	}color[u] = BLACK;
    }
}

void enq(int num)
{
  if(tail >= n)return;
  que[tail] = num;
  tail++;
}

int deq()
{
  int x;
  if(head == tail) return INFTY;
  x = que[head];
  head++;
  return x;
}
