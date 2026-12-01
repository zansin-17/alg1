#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int Exhaustive(int*,int,int);

int main()
{
  int n,j,found,i,m;
  int *array;

  scanf("%d",&n);
  array = (int *)malloc(sizeof(int) * n);
  for(i = 0 ; i < n ; i++)
    {
      scanf("%d",&array[i]);
    }
  scanf("%d",&j);
  for(i = 0 ; i < j ; i++)
    {
      found = 0;
      scanf("%d",&m);
      found = Exhaustive(array,m,n);
      if(found == 1) printf("yes\n");
      else printf("no\n");
    }
  free(array);
  return 0;
}

int Exhaustive(int *array,int m,int n)
{
  int i,res;
  
  if(m == 0)return 1;
  if(n < 0) return 0;
  res = Exhaustive(array,m,n-1) || Exhaustive(array,m - array[n],n-1);
  return res;
}
