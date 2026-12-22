#include<stdio.h>
#include<stdlib.h>
struct node{
    int coeff;
    int exp;
    struct node*next;
};
struct node*newnode;
struct node*insert(struct node*head,int c,int e){
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->coeff=c;
    newnode->exp=e;
    newnode->next=NULL;
    if(head==NULL||head->exp<e){
        newnode->next=head;
        head=newnode;
    }
    else{
        struct node*temp=head;
        while(temp->next!=NULL && temp->next->exp>e){
            temp=temp->next;
        }
        newnode->next=temp->next;
        temp->next=newnode;
    }
    return head;
    
}

struct node*create(struct node*head){
    int i,n,c,e;
    printf("Enter the number of terms:\n");
    scanf("%d",&n);
    for(i=0;i<n;i++){
    printf("Enter coefficient:\n");
    scanf("%d",&c);
    printf("Enter exponent:\n");
    scanf("%d",&e);
    head=insert(head,c,e);
    }
    return head;
}

void display(struct node*head){
    struct node*temp=head;
    if(head==NULL){
        printf("List is empty");
        return;
    }
    else{
    while(temp!=0){
        printf("%dx^%d",temp->coeff,temp->exp);
        temp=temp->next;
        if(temp!=NULL){
            printf("+");
        }
    }
}
}

int main(){
    struct node*head=NULL;
    head=create(head);
    printf("The polynomial is:\n");
    display(head);
    return 0;
}