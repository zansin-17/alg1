#include<stdio.h>
#define NIL -1
#define N 100000

typedef struct Tree
{
  int right;
  int left;
  int key;
}Tree;

Tree T[N];

void Preorder(int n);
void Inorder(int n);
void Postorder(int n);

int main()
{
  int n,i,id,lef,rig,root;

  scanf("%d",&n);
  for(i = 0 ; i < n ; i++)
    {
      T[i].key = NIL;
      T[i].right = NIL;
      T[i].left = NIL; 
    }

   for(i = 0 ; i < n ; i++)
    {
      scanf("%d%d%d",&id,&lef,&rig);
      T[id].left = lef;
      T[id].right = rig;
      if(lef != NIL)T[lef].key = id;
      if(rig != NIL)T[rig].key = id;
    }
  for(i = 0 ; i < n ; i++)
    {
      if(T[i].key == NIL) root = i;
    }

  printf("Preorder\n");
  Preorder(root);
  printf("\n");

  printf("Inorder\n");
  Inorder(root);
  printf("\n");

  printf("Postorder\n");
  Postorder(root);
  printf("\n");

  return 0;
}

void Preorder(int n)
{
  if(n == NIL) return ;
  printf(" %d" , n);
  Preorder(T[n].left);
  Preorder(T[n].right);
}

void Inorder(int n)
{
  if(n == NIL) return ;
  Inorder(T[n].left);
  printf(" %d" , n);
  Inorder(T[n].right);
}

void Postorder(int n)
{
  if(n == NIL) return ;
  Postorder(T[n].left);
  Postorder(T[n].right);
  printf(" %d" , n);
}
