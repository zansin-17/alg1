#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define NIL -1
#define N 100000

typedef struct Tree
{
  int rightsib;
  int leftchild;
  int key;
} Tree;

int D[N];
Tree T[N];

int dep(int);

int main()
{
  int n,i,id,j,k,c,l,r;
  
  scanf("%d",&n);
  for(i = 0 ; i < n ; i++)
    {
      T[i].key = NIL;
      T[i].rightsib = NIL;
      T[i].leftchild = NIL; 
    }
  for(i = 0 ; i < n ; i++)
    {
      scanf("%d%d",&id,&k);
      for(j = 0 ; j < k ; j++)
	{
	  scanf("%d",&c);
	  if(j == 0) T[id].leftchild = c;
	  else T[l].rightsib = c;
	  l = c;
	  T[c].key = id;
	}
    }
  for(i = 0 ; i < n ; i++)
    {
      D[i] = dep(i);
    }
  
  for(i = 0 ; i < n ; i++)
    {
      printf("node %d: parent = %d, depth = %d, ",i,T[i].key,D[i]);
      if(T[i].key == NIL) printf("root, ");
      else if(T[i].leftchild == NIL)printf("leaf, ");
      else printf("internal node, ");
      
      printf("[");
      for(j = 0 ,c = T[i].leftchild ; c != NIL ; c = T[c].rightsib ,j++)
	{
	  if(j > 0)printf(", ");
	  printf("%d",c);
	}
      printf("]");
      printf("\n");
  
    }
  
  return 0;
}

int dep(int a)
{
  int i;
  i = 0;
  while(T[a].key != NIL)
    {
      a = T[a].key;
      i++;
    }
  
  return i;
}
