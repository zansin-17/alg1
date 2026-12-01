#include<stdio.h>
#define N 100000

typedef struct
{
  char c;
  int num;
}card;

card quick[N],merge[N];

void mergeA(int, int ,int);
void mergesort(int , int);
void quicksort(int ,int);
int partition(int,int);
void judge(int);

int main()
{
  int i,n,j;
  char moji[5];
  scanf("%d",&n);
  
  for(i = 0 ; i< n ; i++)
    {
      scanf("%s", moji);
      quick[i].c = moji[0];
      scanf("%d", &quick[i].num);
      merge[i] = quick[i];
    }
  
  mergesort(0,n);
  quicksort(0,n-1);

  judge(n);
  return 0;
}

void mergeA(int l, int m,int r)
{
  int n1,n2,i,j,k;
  card L[N],R[N];
  
  n1 = m - l;
  n2 = r - m;
  for(i = 0 ; i < n1 ; i++)
    {
      L[i] = merge[l+i];
    }

   for(j = 0 ; j < n2 ; j++)
    {
      R[j] = merge[m+j];
    }

   L[n1].num = 2000000000;
   R[n2].num = 2000000000;
   i = 0;
   j = 0;
   for(k = l ; k < r ; k++)
     {
       if(L[i].num <= R[j].num )
	 {
	   merge[k] = L[i];
	   i++;
	 }
       else
	 {
	   merge[k] = R[j];
	   j++;

	
	 }
     }
}

void mergesort(int l, int r)
{
  int m;
  if(l+1 <r)
    {
      m = (l+r)/2;
      mergesort(l,m);
      mergesort(m,r);
      mergeA(l,m,r);
      
    }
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
  int n,i,j;
  n = quick[r].num;
  i = p-1;
  card copy;
  for(j = p ; j < r ; j++)
    {
      if(quick[j].num <= n)
	{
	  i++;
	  copy = quick[j];
	  quick[j] = quick[i];
	  quick[i] = copy;
	}
    }

  copy = quick[i+1];
  quick[i+1] = quick[r];
  quick[r] = copy;
  return i+1;
}

void judge(int n)
{
  int i,j;
  
  for(i = 0 ; i < n ; i++)
    {
      if(quick[i].c != merge[i].c)
	{
	  
	  break;
	}
    }
  if(i == n) printf("Stable\n");
  else printf("Not stable\n");
  
  for(i = 0 ; i < n ; i++)
    {
      printf("%c %d\n" , quick[i].c,quick[i].num);
    }
  
}
