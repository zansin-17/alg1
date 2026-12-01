#include<stdio.h>
#include<stdlib.h>

int main()
{
  int *array;
  int n,i,j,count=0,check;
  scanf("%d",&n);
  array = (int *)malloc(sizeof(int)* n);
  for(i = 0 ; i < n ;i++)
    {
      scanf("%d",&array[i]);
      check = 0;
      for(j = 2 ; j*j <= array[i] ; j++)
	{
	  if((array[i]%j) == 0) check++;
	  if(check > 0)break;
	}
      if(check == 0)count++;
    }
  printf("%d\n",count);
  free(array);
  return 0;
}
