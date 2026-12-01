#include<stdio.h>
#include<stdlib.h>
#define NIL NULL

struct node
{
  int key;
  int pri;
  struct node *right;
  struct node *left;
  struct node *parent;
};
typedef struct node * Node;

Node root;

Node insert(Node,int,int);
void preorder(Node);
void inorder(Node);
Node find(Node ,int);
Node delete(Node,int);
Node a_delete(Node,int);
Node rightrotate(Node);
Node leftrotate(Node);

int main()
{
  int n,i,num,pri;
  Node found,t;
  char c[20];
  scanf("%d",&n);
  for(i = 0; i < n ; i++)
    {
      scanf("%s",c);
      if(c[0] == 'i')
	{
	  scanf("%d%d",&num,&pri);
	  t = insert(root,num,pri);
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
	  t = delete(root,num);
	}
    }
  return 0;
}
   
Node insert(Node t,int key,int pri)
{
  Node z;
  Node x = root;
  if(t == NIL)
    {
      z = (Node)malloc(sizeof(struct node));
      z->key = key;
      z->pri = pri;
      z->left = NIL;
      z->right = NIL;
      while(x != NIL)
	{
	  t = x;
	  if(z->key < x->key)
	    {
	      x = x->left;
	    }
	  else
	    {
	      x = x->right;
	    }
	}
	
      z->parent = t;
	
      if(t == NIL)
	{
	  root = z;
	}
      else if(z->key < t->key)
	{
	  t->left = z;
	}
      else
	{
	  t->right = z;
	}
      return z;
    }
	
  if(key ==t->key) return t;
	
  if(key < t->key)
    {
      t->left = insert(t->left,key,pri);
      if(t->pri < t->left->pri) t = rightrotate(t); 
    }
  else
    {
      t->right = insert(t->right,key,pri);
      if(t->pri < t->right->pri) t = leftrotate(t);  
    }

  return t;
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
 
Node find(Node x,int key)
{
  while(x != NIL && key != x->key )
    {
      if(key < x->key) x = x->left;
      else x = x-> right;
    }
  return x;
}
 
Node delete(Node t,int key)
{
  Node x;
  Node y;
  if(t == NIL) return NIL;
  if(key < t->key) t->left = delete(t->left,key);
  else if(key > t->key)t->right = delete(t->right,key);
  else return a_delete(t,key);
  return t;
}

Node a_delete(Node t,int key)
{
  if(t->left == NIL && t->right == NIL) return NIL;
  else if(t->left ==NIL) t = leftrotate(t);
  else if(t->right == NIL) t= rightrotate(t);
  else
    {
      if(t->left->pri > t->right->pri)t= rightrotate(t);
      else t = leftrotate(t); 
    }
  return delete(t,key);
}
 
Node rightrotate(Node t)
{
  Node s;
  s = t->left;
  if(t== root)root =s;
  t->left = s->right;
  s->right =t;
  return s;
}
 
Node leftrotate(Node t)
{
  Node s;
  s = t->right;
  if(t== root)root =s;
  t->right = s->left;
  s->left =t;
  return s;
}
