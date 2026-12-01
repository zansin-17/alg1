#include<stdio.h>
#include<stdlib.h>

void insertion(*int[]);

int main()
{
  int *A;
  int n,i,j,v,k;
  scanf("%d",&n);
  A = (int *)malloc(sizeof(int)* n);
  
  for(i = 0 ;i < n ;i++) scanf("%d",&A[i]);
  
  printf("%d",A[0]);
  for(i = 1 ;i < n ;i++) printf(" %d",A[i]);
  printf("\n");
  
  for(i = 1 ; i <= n-1 ; i++)
    {
      v = A[i];
      j = i - 1;
      while(j >= 0 && A[j] > v)
	{
	  A[j+1] = A[j];
	  j--;
	}
      A[j+1] = v;
      
      printf("%d",A[0]);
      for(k = 1 ;k < n ; k++)printf(" %d",A[k]);
      printf("\n");
    }
  free(A);
  return 0;
}
