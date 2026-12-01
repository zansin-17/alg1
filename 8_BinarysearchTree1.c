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


int main()
{
  int n,i,num;
  char c[10];
  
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

