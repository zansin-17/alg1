#include<stdio.h>
#include<stdlib.h>

int main()
{
  int n,i,count=0,flag = 1,x;
  int *array;

  scanf("%d",&n);
  array = (int*)malloc(sizeof(int)*n);
  for(i = 0 ; i < n ; i++) scanf("%d",&array[i]);

  while(flag)
    {
      flag = 0;
      for(i = n-1; i > 0  ; i--)
	{
	  if(array[i] < array[i-1])
	    {
	      x = array[i];
	      array[i] = array[i-1];
	      array[i-1] = x;
	      flag = 1;
	      count++;
	    }
	}
    }
  printf("%d",array[0]);
  for(i = 1 ; i < n ; i++)printf(" %d",array[i]);
  printf("\n");
  printf("%d\n",count);

  free(array);
  return 0;
}
