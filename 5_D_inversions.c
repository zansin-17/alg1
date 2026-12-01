#include<stdio.h>
#define N 2000000

int a[N],R[N],L[N];

long long merge(int, int ,int);
long long mergesort(int , int);

int main()
{
  int i,n;
  long long count = 0;
  
  scanf("%d",&n);
  for(i = 0 ; i< n ; i++)
    {
      scanf("%d", &a[i]);
    }
  
  count = mergesort(0,n);
  
  printf("%lld\n",count);
  
  return 0;
}

long long merge(int l, int m,int r)
{
  int n1,n2,i,j,k;
  long long count =0;
  
  n1 = m - l;
  n2 = r - m;
  for(i = 0 ; i < n1 ; i++)
    {
      L[i] = a[l+i];
    }

   for(j = 0 ; j < n2 ; j++)
    {
      R[j] = a[m+j];
    }

   L[n1] = 2000000000;
   R[n2] = 2000000000;
   i = 0;
   j = 0;
   for(k = l ; k < r ; k++)
     {
       if(L[i] <= R[j] )
	 {
	   a[k] = L[i];
	   i++;
	 }
       else
	 {
	   a[k] = R[j];
	   j++;

	   count += (n1 -i);
	 }
     }
  return count;
}

long long mergesort(int l, int r)
{
  long long cnt1,cnt2,cnt3,count = 0 ;
  int m;
  if(l+1 <r)
    {
      m = (l+r)/2;
      cnt1 = mergesort(l,m);
      cnt2 = mergesort(m,r);
      cnt3 = merge(l,m,r);
      count = cnt1 + cnt2 + cnt3;
    }
  return count;
}
