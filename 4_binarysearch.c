#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int binarysearch(int *,int,int);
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
      count += binarysearch(s,num,j-1);
    }
  printf("%d\n",count);
  free(s);
  return 0;
}

int binarysearch(int *A,int key,int right)
{
  int mid,left;
  
  left = 0;
  while(left < right)
    {
      mid = (left + right)/2;
      if(A[mid] == key)
      return 1;
      else if(key > A[mid]) left = mid + 1;
      else right = mid;
    }
  return 0;
}
