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
  int count = 0;
  
  node =32;
  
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
      if(D[i] >= 4)count++;
      
    }
  
  printf("%d\n",count);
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

