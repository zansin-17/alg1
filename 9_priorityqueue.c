#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define MAX 5000000
#define INFTY -10000000

void maxheapfy(int);
void insert(int);
void extract(void);
void incresekey(int ,int);
int A[MAX],h;

int main()
{
  int i,n;
  char c[9];
  while(1)
    {
      scanf("%s",c);
      if(c[0]=='e' && c[1] == 'n')break;

      if(c[0] == 'i')
	{
	  scanf("%d",&n);
	  insert(n);
	}
      else if(c[0] == 'e') extract();
    }
  
  return 0;
}

void maxheapfy(int i)
{
   int l,r,largest,x; 
  l = 2*i;
  r = 2*i+1;
  if(l <= h && A[l] > A[i]) largest = l;
  else largest = i;
  if(r <= h && A[r] > A[largest]) largest = r;

  if (largest != i)
    {
      x = A[i];
      A[i] = A[largest];
      A[largest] = x;
      maxheapfy(largest);
    }

}

void insert(int key)
{
  h++;
  A[h] = INFTY;
  incresekey(h,key);
}

void extract(void)
{
  int max;
  if(h < 1)return;
  max = A[1];
  A[1] = A[h];
  h--;
  maxheapfy(1);
  printf("%d\n",max);
}

void incresekey(int i,int key)
{
  int copy;
  if(key < A[i])return;
  A[i] = key;
  while(i >1 && A[i/2] <A[i])
    {
      copy = A[i/2];
      A[i/2] = A[i];
      A[i] = copy;
      i = i/2;
    }
}
