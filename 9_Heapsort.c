#include<stdio.h>

void heapsort(int);
void maxheapfy(int, int);
void swap(int**, int**);
int A[1000000];

int main()
{
  int n,i,m,p,copy;
  int *array;
  
  scanf("%d",&n);
  
  for(i = 1 ; i<= n ; i++)
    {
      scanf("%d",&A[i]);
    }
  heapsort(n);

  for(i = 1 ; i < n ; i++)
    {
      m = i;
      p = i/2;
      while(p >1)
	{
	  if(m !=p)
	    {
	      copy = A[m];
	      A[m] = A[p];
	      A[p] = copy;
	    }
	  m = p;
	  p = m/2;
	}
    }
  copy = A[1];
  A[1] = A[n];
  A[n] = copy;

  for(i = 1 ; i <=n ; i++)
    {
      printf("%d",A[i]);
      if(i != n)printf(" ");
    }
  printf("\n");
 
  return 0;
}

void heapsort(int n)
{
  int i,hs,copy;
  for(i = n/2 ; i>=1;i--)
    {
      maxheapfy(i,n);
    }
  hs = n;
  while(hs>=2)
    {
      copy = A[1];
      A[1] = A[hs];
      A[hs] = copy;
      hs--;
      maxheapfy(1,hs);
    }
}

void maxheapfy(int i, int n)
{
  int l,r,largest,x; 
  l = 2*i;
  r = 2*i+1;
  if(l <= n && A[l] > A[i]) largest = l;
  else largest = i;
  if(r <= n && A[r] > A[largest]) largest = r;

  if (largest != i)
    {
      x = A[i];
      A[i] = A[largest];
      A[largest] = x;
      maxheapfy(largest,n);
    }
}

void swap(int **x, int **y)
{
  int *t;
  *t = **x;
  **x = **y;
  **y = *t;
}
