#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;
    struct node*prev;
};
struct node*newnode,*head=NULL,*tail=NULL,*temp=NULL,*prev=NULL;
int main(){
     int n,i,count=0;
    printf("Enter the number of nodes you want to create:\n");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter data:\n");
    scanf("%d",&newnode->data);
    newnode->next=0;
    newnode->prev=0;
    if(head==0){
        head=tail=newnode;
    }
    else{
    tail->next=newnode;
    newnode->prev=tail;
    tail=newnode;
    }
}
int max;
temp=head;
max=temp->data;
while(temp!=NULL){
    if(temp->data>max){
        max=temp->data;
    }
    temp=temp->next;
}
printf("The max among the elements:%d",max);
return 0;
}