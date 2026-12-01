#include<stdio.h>
#include<stdlib.h>
#define white 0
#define gray 1
#define black 2
#define N 100
#define W 1000000000

int color[N],m[N][N],d[N],pi[N];
int n;

int prim(void);

int main()
{
  int i,j,a,sum;

  scanf("%d",&n);
  for(i = 0 ; i < n ; i++)
    {
      for(j = 0 ; j < n ; j++)
	{
	  scanf("%d",&a);
	  if(a == -1)m[i][j] = W;
	  else m[i][j] = a;
	}
      color[i] = white;
      d[i] = W;
      pi[i] = -1;
    }

  sum = prim();
  
  printf("%d\n",sum);
  
  return 0;
}

int prim(void)
{
  int i,v,sum=0,min,u;

  while(1)
    {
      d[0] = 0;
      min = W;
      for(i = 0 ; i < n ; i++)
	{
	  if(color[i] != black && d[i] < min)
	    {
	      min = d[i];
	      u = i;
	    }
	}
      if(min == W)break;

      color[u] = black;
      
      for(v= 0 ; v < n ;v++)
	{
	  if(color[v] != black && m[u][v] != W)
	    {
	      if(d[v] > m[u][v])
		{
		  d[v] = m[u][v];
		  pi[v] = u;
		  color[v] = gray;
		}
	    }
	}
    }
  for(i = 0 ; i < n ; i++)
    {
      if(pi[i] != -1)sum += m[i][pi[i]];
    }
  
  
  return sum;
}
