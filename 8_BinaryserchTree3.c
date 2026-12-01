#include<stdio.h>
#include<stdlib.h>
#define NIL NULL

struct node
{
  int key;
  struct node *right;
  struct node *left;
  struct node *parent;
};
typedef struct node * Node;


Node root;

void insert(int);
void preorder(Node);
void inorder(Node);
Node find(Node ,int);
void delete(Node);
Node treesuccessor(Node);
Node minimum(Node);
Node maximum(Node);

int main()
{
  int n,i,num;
  Node found;
  char c[20];
  
  scanf("%d",&n);
  
  for(i = 0; i < n ; i++)
    {
      scanf("%s",c);
      if(c[0] == 'i')
	{
	  scanf("%d",&num);
	  insert(num);
	}
      else if(c[0] == 'p')
	{
	  inorder(root);
	  printf("\n");
	  preorder(root);
	  printf("\n");
	}
      else if(c[0] == 'f')
	{
	  scanf("%d",&num);
	  found = find(root,num);
	  if(found !=NIL)printf("yes\n");
	  else printf("no\n");
	}
      else if(c[0] == 'd')
	{
	  scanf("%d",&num);
	  delete(find(root,num));
	}
      
    }
  
  return 0;  
}

void insert(int k)
{
  Node y = NIL;
  Node x = root;
  Node z;

  z = malloc(sizeof(struct node));
  z->key = k ;
  z->left = NIL;
  z->right = NIL;

  
  while (x != NIL)
    {
      y = x ;
      if (z->key < x->key)
	{
	  x = x->left;
	}
      else
	{
	  x = x->right;
	}
    }    
      z->parent = y;
      
      if( y == NIL)
	{
	  root= z;
	}
      else if(z->key < y->key)
	{
	  y->left = z;
	}
      
      else
	{
	  y->right = z;
	}
      
}

void preorder(Node u)
{
  if(u == NIL) return;
  
  printf(" %d",u->key);
  preorder(u->left);
  preorder(u->right);
}

void inorder(Node u)
{
  if(u == NIL) return;
  
  inorder(u->left);
  printf(" %d",u->key);
  inorder(u->right);
}

Node find(Node u,int a)
{
  while (u != NIL && a != u->key)
    {
      if (u->key > a)
	{
	  u = u->left;
	}
      else
	{
	  u = u->right;
	}
    }    
  return u;
}

void delete(Node u)
{
  Node x,y;
  if(u->left == NIL || u->right == NIL) y = u ;
  else y = treesuccessor(u);

  if(y->left != NIL)x = y->left;
  else x = y->right;

  if( x != NIL) x->parent = y->parent;

  if(y->parent == NIL)
    {
      root = x;
    }
  else
    {
      if(y == y->parent->left)y->parent->left = x;
      else y->parent->right = x;
    }

  if(y != u)u->key = y->key;
  free(y);
}

Node treesuccessor(Node x)
{
  Node y;
  if(x->right != NIL) return minimum(x->right);
  y = x->parent;
  while(y != NIL && x == y->right)
    {
      x =y;
      y = y->parent;
    }
  return y;
}

Node minimum(Node x)
{
  while(x->left != NIL) x= x->left;
  return x;
}

Node maximum(Node x)
{
  while(x->right != NIL) x= x->right;
  return x;
}
