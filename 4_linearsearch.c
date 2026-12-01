#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int linearsearch(int *,int,int);
int main()
{
  int i,n,count=0,num,j;
  int *s;
  scanf("%d",&n);
  j = n+1;
  s = (int *)malloc(sizeof(int) * j);
  if(s == NULL) printf("error\n");
  for( i = 0 ; i < n ; i++) scanf("%d",&s[i]);
  scanf("%d",&n);
  for(i = 0 ; i < n ; i++)
    {
      scanf("%d",&num);
      count += linearsearch(s,num,j-1);
    }
  printf("%d\n",count);
  free(s);
  return 0;
}

int linearsearch(int *A,int key,int n)
{
  int i;
  i = 0;
  A[n] = key;
  while( A[i] != key)
    {
      i++;
      if(i == n)return 0;
    }
    return 1;
}
