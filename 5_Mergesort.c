#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define INFTY 1000000000

int count;

void merge(int*,int,int,int);
void mergeSort(int*,int,int);

int main()
{
  int i,n;
  int *array;
  
  scanf("%d",&n);
  array = (int *)malloc(sizeof(int) * (n+1));
  for(i = 0 ; i < n ; i++)
    {
      scanf("%d",&array[i]);
    }
  
  mergeSort(array,0,n);
  printf("%d",array[0]);
  for(i = 1 ; i < n ; i++) printf(" %d",array[i]);
  printf("\n");
  printf("%d\n",count);
  free(array);

  return 0;
}

void merge(int *A,int left,int mid,int right)
{
  int n1,n2,i,j,k;
  int *L,*R;
  n1 = mid - left;
  n2 = right - mid;
  /* L[0...n1], R[0...n2] を生成*/
  L = (int *)malloc(sizeof(int) * (n1+1));
  R = (int *)malloc(sizeof(int) * (n2+1));
  for(i = 0 ; i < n1 ; i++)
    {
      L[i] = A[left + i];
    }
  for( i = 0 ; i < n2 ; i++)
    {
      R[i] = A[mid + i];
    }
      L[n1] = INFTY;
      R[n2] = INFTY;
  i = 0;
  j = 0;
  for( k = left ; k < right ; k++)
    {
      count++;
      if( L[i] <= R[j])
	{
	  A[k] = L[i];
	  i = i + 1;
	}
      else
	{
	  A[k] = R[j];
	  j = j + 1;
	}
    }
  
  free(L);
  free(R);
}

void mergeSort(int *A,int left,int right)
{
  int mid;
  if(left+1 < right)
    {
      mid = (left + right)/2;
      mergeSort(A, left, mid);
      mergeSort(A, mid, right);
      merge(A, left, mid, right);
    }
}
