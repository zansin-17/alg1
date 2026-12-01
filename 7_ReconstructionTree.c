#include<stdio.h>
#define NIL -1
#define N 100000

int pos = 0,n;
int pre[N],in[N],post[N];

void rec(int , int);

int find(int);

int main()
{
  int i;
  scanf("%d",&n);
  
  for(i = 0 ; i < n ;i++)
    {
      scanf("%d", &pre[i]);
    }
  
  for(i = 0 ; i < n ;i++)
    {
      scanf("%d",&in[i]);
    }
  
  rec(0,n);
  printf("\n");
  return 0;
}

void rec(int left ,int right)
{
  int m, root;
  if(left >= right) return;
  root = pre[pos++];
  m = find(root);
  
  rec(left,m);
  rec(m +1 , right);

  printf("%d",root);
  if(root != pre[0]) printf(" ");
}

int find(int c)
{
  int i;
  for(i = 0 ; i < n ; i++)
    {
      if(in[i] == c)break;
    }
  return i;
}
