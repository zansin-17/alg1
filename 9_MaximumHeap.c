#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define MAX 5000000

void maxheapfy(int,int);

int A[MAX];

int main()
{
  int i,n;

  scanf("%d",&n);

  for(i = 1 ; i <= n ; i++)
    {
      scanf("%d",&A[i]);
    }

  for(i = n/2 ; i >= 1 ; i--)maxheapfy(i , n);

  for(i = 1 ; i <= n ; i++ )
    {
      printf(" %d",A[i]);
    }
  printf("\n");
  return 0;
}

void maxheapfy(int i,int H)
{
  int l,r,largest,x; 
  l = 2*i;
  r = 2*i+1;
  if(l <= H && A[l] > A[i]) largest = l;
  else largest = i;
  if(r <= H && A[r] > A[largest]) largest = r;

  if (largest != i)
    {
      x = A[i];
      A[i] = A[largest];
      A[largest] = x;
      maxheapfy(largest, H);
    }
  
}
