#include<stdio.h>
#define N 1000
double e[N][N];
double w[N][N];
double p[N],q[N];

void solve(int);

int main()
{
  int n,i,j;

  scanf("%d",&n);
  for(i = 1; i <= n ;i++)
    {
      scanf("%lf",&p[i]);
    }

  for(i = 0 ; i <=n ; i++)
    {
      scanf("%lf",&q[i]);
    }

  solve(n);

  printf("%lf\n",e[1][n]);
  return 0;
}

void solve(int n)
{
  int i,j,k,r;
  double t;

  for(i =1 ; i <= n+1 ; i++)
    {
      e[i][i-1] = q[i-1];
      w[i][i-1] = q[i-1];
    }

  for(i = 1 ; i <= n ; i++)
    {
      for(j = 1 ; j <= n-i+1 ; j++)
	{
	  k = j + i -1;
	  e[j][k] = 10000;
	  w[j][k] = w[j][k-1] +p[k] +q[k];
	  for(r = j ; r <= k ; r++)
	    {
	      t = e[j][r-1] +e[r+1][k] +w[j][k];
	      if(t < e[j][k])
		{
		  e[j][k] = t;
		}
	    }
	}
    }
}
