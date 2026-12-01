#include<stdio.h>
#define N 1000
#define VMAX 100000

int A[N],B[N],T[VMAX];

void quicksort(int ,int);
int partition(int,int);

int main()
{
  int i,n,sum,ans=0,cur,an,v;
  int min,minCost,cost1,cost2;
  int V[N];
  
  min = VMAX;
  
  scanf("%d",&n);
  for(i = 0 ; i < n ; i++)
    {
      scanf("%d",&A[i]);
      B[i] = A[i];
      V[i] = -1;
      if(min > A[i])min = A[i];
    }
  
  quicksort(0,n-1);

  for(i = 0 ; i < n ; i++) T[B[i]] = i;
  
  for(i = 0 ; i < n ;i++)
    {
      if(V[i] == 1) continue;
      cur = i;
      sum = 0;
      minCost = VMAX;
      an = 0;
      while(1)
	{
	  V[cur] = 1;
	  an++;
	  v = A[cur];
	  if(v < minCost)minCost = v;

	  sum+= v;
	  cur = T[v];
	  if(V[cur] == 1)break;
	}
      cost1 = sum + minCost * (an-2);
      cost2 = sum + minCost + (an+1) *min;
      if(cost1 < cost2)ans += cost1;
      else ans += cost2;
    }

  printf("%d\n",ans);
  return 0;
  
}

void quicksort(int p,int r)
{
   int q;
  if(p < r)
    {
      q = partition(p,r);
      quicksort(p,q-1);
      quicksort(q+1 , r);
    }
}

int partition(int p,int r)
{
  int n,i,j,copy;
  n = A[r];
  i = p-1;
  for(j = p ; j < r ; j++)
    {
      if(A[j] <= n)
	{
	  i++;
	  copy = A[i];
	  A[i] = A[j];
	  A[j] = copy;
	}
    }

  copy = A[i+1];
  A[i+1] = A[r];
  A[r] = copy;
  return i+1; 
}
