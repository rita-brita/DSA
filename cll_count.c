#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;
};
struct node*newnode,*tail=NULL,*temp=NULL;
int main(){
     int n,i,count=0;
    printf("Enter the number of nodes you want to create:\n");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter data:\n");
    scanf("%d",&newnode->data);
    newnode->next=0;
    if(tail==0){
        tail=newnode;
        tail->next=newnode;
    }
    else{
        newnode->next=tail->next;
        tail->next=newnode;
    }
}
    temp=tail->next;
   while(temp->next!=tail->next){
        printf("%d ",temp->data);
         temp=temp->next;
         count++;
    }
    printf("%d ",temp->data);
    printf("\n\n");
    printf("The total number od nodes is:%d",count+1);
    return 0;


}