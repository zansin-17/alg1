#include<stdio.h>
#include<stdlib.h>

int main()
{
  int n,i,min,max = -1000000000;
  int *array;

  scanf("%d",&n);
  array = (int *)malloc(sizeof(int) * n);

  for(i = 0 ; i < n ; i++)
    {
      scanf("%d",&array[i]);
    }
  
  min = array[0];
  
  for(i = 1; i < n ; i++)
    {
      scanf("%d",&array[i]);
      if((array[i] - min)> max) max = array[i] - min;
      if(array[i] < min) min = array[i];
    }
  printf("%d\n",max);
  free(array);
  return 0;
}
