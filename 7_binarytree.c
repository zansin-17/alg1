#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define NIL -1
#define N 100000

typedef struct Tree
{
  int right;
  int left;
  int key;
} Tree;

int D[N],H[N];
Tree T[N];

void dep(int,int);
int hei(int);
int main()
{
  int node,i,j,id,rig,lef,sib,deg,root;
  
  scanf("%d",&node);
  for(i = 0 ; i < node ; i++)
    {
      T[i].key = NIL;
      T[i].right = NIL;
      T[i].left = NIL; 
    }
  
  for(i = 0 ; i < node ; i++)
    {
      scanf("%d%d%d",&id,&lef,&rig);
      T[id].left = lef;
      T[id].right = rig;
      if(lef != NIL)T[lef].key = id;
      if(rig != NIL)T[rig].key = id;
    }
  for(i = 0 ; i < node ; i++)
    {
      if(T[i].key == NIL) root = i;
    }
  dep(root,0);
  hei(root);
  
  for(i = 0 ; i < node ; i++)
    {
      deg = 0;
      printf("node %d: parent = %d, ",i,T[i].key);
      
      if(T[i].key == NIL )sib = NIL;
      else if(T[T[i].key].left != i && T[T[i].key].left != NIL) sib = T[T[i].key].left;
      else if(T[T[i].key].right != i && T[T[i].key].right != NIL) sib = T[T[i].key].right;
      else sib = NIL;
      
      printf("sibling = %d, ",sib);
      
      if(T[i].left != NIL) deg++;
      if(T[i].right != NIL) deg++;
      printf("degree = %d, ",deg);
      printf("depth = %d, ",D[i]);
      printf("height = %d, ",H[i]);
      
      if(T[i].key == NIL) printf("root");
      else if(T[i].left == NIL && T[i].right == NIL)printf("leaf");
      else printf("internal node");
      printf("\n");
      
    }

  return 0;
}

void dep(int a,int d)
{
  if(a == NIL)return ;
  D[a] = d;
  dep(T[a].left, d+1);
  dep(T[a].right, d+1);
} 

int hei(int node)
{
  int Hlef = 0,Hrig = 0,l,r;

  if(T[node].left != NIL ) Hlef = hei(T[node].left)+1;
  if(T[node].right != NIL ) Hrig = hei(T[node].right)+1;
  if(Hlef > Hrig)H[node] = Hlef;
  else H[node] = Hrig;
  return H[node];
}

