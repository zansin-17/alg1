#include<stdio.h>
#include<stdlib.h>
#define N 100

int main()
{
  int i,j,n,u,k,u1,count;
  int m[N][N];

  scanf("%d",&n);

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
    count = 1;
    for(j = 0 ; j < n ; j++)
      {
	printf("%d",m[i][j]);
	if(count < n)printf(" ");
	count++;
      }
    printf("\n");
  }
  
  return 0;
}
