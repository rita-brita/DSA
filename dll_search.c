#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;
    struct node*prev;
};
struct node*newnode,*head=NULL,*tail=NULL,*temp=NULL,*prev=NULL;
int main(){
     int n,i,found=0,pos=1,key;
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
printf("Entr the element to search:\n");
scanf("%d",&key);
temp=head;
while(temp!=0){
    if(temp->data==key){
        found=1;
        break;
    }
    temp=temp->next;
    pos++;

}
if(found){
    printf("Element %d is found at position %d ",key,pos);
}
else{
    printf("Element is not found");
}
return 0;
}




