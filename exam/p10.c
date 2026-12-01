#include<stdio.h>
#include<stdlib.h>
#define N 100

int main()
{
  int i,j,n,u,k,u1,count,num=0;
  int m[N][N];
  
  n = 100;

  for(i = 0 ; i < n ; i++)
    {
      for(j = 0 ; j < n ; j++)
	{
	  m[i][j] = 0;
	}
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
  
  for(i = 0 ; i < n ; i++)
  {
    for(j = 0 ; j < n ; j++)
      {
	if(m[i][j] == 1)break;
        if(j == n-1 )num++;

      }
    printf("%d\n",num);
  }
  
  return 0;
}
