#include<stdio.h>
#include<stdlib.h>

int main()
{
  int *array;
  int n,i,j,minj,count=0,x;

  scanf("%d",&n);
  array =(int*)malloc(sizeof(int)*n);
  for(i = 0 ; i < n ; i++) scanf("%d",&array[i]);

  for(i = 0 ; i < n ; i++)
    {
      minj = i;
      for(j = i ; j < n ;j++)
	{
	  if(array[j] < array[minj])
	    {
	      minj = j;
	      
	    }
	  
	}
      
      if(array[i] != array[minj])
	{
	  x = array[i];
	  array[i] = array[minj];
	  array[minj] = x;
	  count++;
	}
    }
  printf("%d",array[0]);
  for(i = 1 ; i < n ; i++)printf(" %d",array[i]);
  printf("\n");
  printf("%d\n",count);
  
  free(array);
  return 0;
}
