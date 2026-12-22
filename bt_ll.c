#include<stdio.h>//bt creation in preorder and traversals in three styles.
#include<stdlib.h>
struct node{
    int data;
    struct node*left,*right;
};
struct node*create();
void inorder();
void preorder();
void postorder();

void main(){
    struct node*root;
    root=0;
    root=create();
    
    printf("The elements are in preorder,inorder,postorder,respt:");
    printf("\n");
    preorder(root);
    printf("\n");
    inorder(root);
    printf("\n");
    postorder(root);
}

struct node*create(){
    int x;
    struct node*newnode;
    printf("Enter data(enter  -1 for no nodes):\n");
    scanf("%d",&x);
    if(x==-1){
        return 0;
    }

        newnode=(struct node*)malloc(sizeof(struct node));
        
        newnode->data=x;
        printf("enter left child:\n");
        newnode->left=create();
        printf("Enter right child:\n");
        newnode->right=create();
        return newnode;

}

void inorder(struct node*root){
    if(root==0){
        return ;
    }
    else{
       inorder(root->left);
        printf("%d\t",root->data);
        inorder(root->right);
    }
}


void preorder(struct node*root){
     if(root==0){
        return ;
    }
    else{
        printf("%d\t",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct node*root){
     if(root==0){
        return ;
    }
    else{
        postorder(root->left);
        postorder(root->right);
        printf("%d\t",root->data);
    }
 
}




