#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void CountingSort(int*,int*,int,int);

int main()
{
  int n,i,max=0;
  int *array,*output;

  scanf("%d",&n);
  n++;
  array = (int *)malloc(sizeof(int) * n);
  output = (int *)malloc(sizeof(int) * n);
  for(i = 1 ; i < n ; i++)
    {
      scanf("%d",&array[i]);
      if(max < array[i]) max = array[i];
    }
  
  max++;
  
  CountingSort(array,output,n,max);

  printf("%d",output[1]);
  for(i = 2 ;i < n ; i++)
    {
      printf(" %d",output[i]);
    }
  printf("\n");
  free(array);
  free(output);
  return 0;
}

void CountingSort(int *A,int *B,int n,int k)
{
  int C[k],i,j;
  for(i = 0 ;i < k; i++) C[i] = 0;
  /* C[i] に i の出現数を記録する */
  
  for(j = 1 ; j < n ; j++) C[A[j]]++;
  
  /* C[i] に i 以下の数の出現数を記録する*/
  for(i = 1 ;i < k ; i++) C[i] = C[i] + C[i-1];
  
  for(j = n ;j > 0 ; j--)
    {
      B[C[A[j]]] = A[j];
      C[A[j]]--;
    }
}
