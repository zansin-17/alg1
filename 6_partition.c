#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int partition(int*,int,int);

int main()
{
  int n,i,par;
  int *array;

  scanf("%d",&n);
  array = (int *)malloc(sizeof(int) * n);
  for(i = 0 ; i < n ; i++)
    {
      scanf("%d",&array[i]);
    }
  
  par =  partition(array,0,n-1);
  
  if(par == 0)
    {
      printf("[");
      printf("%d",array[0]);
      printf("]");
    }
  else printf("%d",array[0]);
  
  for(i = 1 ;i < n ; i++)
    {
      if(par == i)
    {
      printf(" [");
      printf("%d",array[i]);
      printf("]");
    }
     else printf(" %d",array[i]);
    }
  printf("\n");
  free(array);
  return 0;
}

int partition(int *A,int p,int r)
{
  int x,num,i,j;
  x = A[r];
  i = p-1;
  for(j = p ;j < r ; j++)
    {
      if(A[j] <= x )
	{
	  i++;
	  num = A[i];
	  A[i] = A[j];
	  A[j] = num;
	}
    }
  
  num = A[i+1];
  A[i+1] = A[r];
  A[r] = num;
    
  return i+1;
}
