#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define H 251

int main()
{
  int A[H];
  int i,n,x,y;

  scanf("%d",&n);

  for(i = 1 ; i <= n ; i++)
    {
      scanf("%d",&A[i]);
    }
  
  for(i = 1 ; i <= n ; i++)
    {
      printf("node %d: ",i);
      
      printf("key = %d, ",A[i]);
      if(i/2 >=1)
	{
	  printf("parent key = %d, ",A[i/2]);
	}
      x = 2*i;
      if(x <= n)
	{
	  printf("left key = %d, ",A[2*i]);
	}
      y = 2*i+1;
      if(y <= n)
	{
	  printf("right key = %d, ",A[2*i+1]);	 
	}
      printf("\n");
    }
      return 0;
}
