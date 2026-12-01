#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct node *NodePointer;
struct node{
    NodePointer prev;
    int key;
    NodePointer next;
};

NodePointer nil;

void Initialize();
NodePointer Search(int);
void Insert(int);
void Delete(NodePointer);
void Print(void);
void DeleteF(void);
void DeleteL(void);
void Delete_key(int);

int main(){
    int i,N,key;
    char inp[12];
    Initialize();
    scanf("%d",&N);
    for(i=0;i<N;i++){
        scanf("%s%d",inp,&key);
        if(strcmp("insert",inp)==0){
            Insert(key);
        }
        else if(strcmp("delete",inp)==0){
            Delete_key(key);
        }
        else if(strcmp("deleteFirst",inp)==0){
            DeleteF();
        }
        else if(strcmp("deleteLast",inp)==0){
            DeleteL();
        }
    }
    Print();
    return 0;
}

void Initialize(){
    nil=(NodePointer)malloc(sizeof(struct node));
    nil->prev=nil;
    nil->next=nil;
}

NodePointer Search(int x){
    NodePointer np;
    np=nil->next;
    while(np->key!=x){
        np=np->next;
        if(np==nil){
            return NULL;
        }
    }
    return np;
}

void Insert(int x){
    NodePointer NewNode;
    NewNode=(NodePointer)malloc(sizeof(struct node));
    NewNode->key=x;
    NewNode->next=nil->next;
    nil->next->prev=NewNode;
    nil->next=NewNode;
    NewNode->prev=nil;
}

void Delete(NodePointer np){
    np->prev->next=np->next;
    np->next->prev=np->prev;
    free(np);
}

void Print(void){
    NodePointer np;
    int flag;
    np=nil->next;
    flag=1;
    while(1){
        if(np==nil){
            break;
        }
        if(flag==0){
            printf(" ");
        }
        printf("%d",np->key);
        np=np->next;
        flag=0;
    }
    printf("\n");
}

void DeleteF(void){
    NodePointer np;
    np=nil->next;
    if(np==nil){
        return;
    }
    Delete(np);
}
void DeleteL(void){
    Delete(nil->prev);
}

void Delete_key(int x){
    NodePointer np;
    np=Search(x);
    if(np==NULL){
        return;
    }
    Delete(np);
}

