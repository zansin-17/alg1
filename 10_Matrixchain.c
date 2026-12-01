#include<stdio.h>
#define N 101

int main()
{
  int i,n,k,j,l,min,found = 0;
  int p[N];
  int m[N][N];
  
  scanf("%d",&n);
  for(i = 1 ; i <= n ; i++) scanf("%d%d",&p[i-1],&p[i]);

  for(i = 1 ; i <= n ; i++)m[i][i] = 0;
  
  for(l = 2 ; l <= n ; l++)
    {
      for(i = 1 ; i <= n - l +1; i++)
	{
	  j = i + l -1;
	  
	  for(k = i ; k <= j-1 ; k++)
	    {
	      min = m[i][k] + m[k + 1][j] +p[i-1]*p[k]*p[j];
	      if(found == 0)m[i][j] = m[i][k] + m[k + 1][j] +p[i-1]*p[k]*p[j];
	      found++;
	      if(m[i][j] > min)m[i][j] = min;
	    }
	  found = 0;
	}
    }
  printf("%d\n",m[1][n]);
  return 0;
}
