#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;
};
struct node*newnode,*head=NULL,*temp=NULL,*prev=NULL;
void create_SLL();
void display();
void insert_at_beg();
void insert_at_end();
void insert_at_pos();
void insert_after_pos();
void del_at_beg();
void del_at_end();
void del_at_pos();

void create_SLL(){
    int n,i;
    printf("Enter the number of nodes you want to create:\n");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter data:\n");
    scanf("%d",&newnode->data);
    newnode->next=0;
    if(head==0){
        head=temp=newnode;
    }
    else{
    temp->next=newnode;
    temp=newnode;
    }
}
}

void display(){
    temp=head;
    while(temp!=0){
        printf("%d\t",temp->data);
        temp=temp->next;
    }
    printf("\n\n");
}

void insert_at_beg(){
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter data:\n");
    scanf("%d",&newnode->data);
    newnode->next=0;
    newnode->next=head;
    head=newnode;
}


void insert_at_end(){
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter data:\n");
    scanf("%d",&newnode->data);
    newnode->next=0;
    if(head==NULL){
        head=newnode;
    }
    temp=head;
    while(temp->next!=0){
        temp=temp->next;
    }
    temp->next=newnode;
}

void insert_at_pos(){
    int i=1,pos;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter data:\n");
    scanf("%d",&newnode->data);
    newnode->next=0;
    printf("Enter the position of the element:");
    scanf("%d",&pos);
    if(head==NULL){
        head=newnode;
    }
    temp=head;
    while(i<pos-1){
        temp=temp->next;
        i++;
    }
    newnode->next=temp->next;
    temp->next=newnode;
}

void insert_after_pos(){
    int i=1,pos;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter data:\n");
    scanf("%d",&newnode->data);
    newnode->next=0;
    printf("Enter the position of the element:");
    scanf("%d",&pos);
    if(head==NULL){
        head=newnode;
    }
    temp=head;
    while(i<pos){
        temp=temp->next;
        i++;
    }
    newnode->next=temp->next;
    temp->next=newnode;

}
void del_at_beg(){
    if(head==NULL){
        printf("List is empty");
    }
    temp=head;
    head=head->next;
    temp->next=0;
    free(temp);
}


void del_at_end(){
    if(head==NULL){
        printf("List is empty");
    }
    temp=head;
    while(temp->next!=NULL){
        prev=temp;
        temp=temp->next;
    }
    prev->next=NULL;
    free(temp);
}
void del_at_pos(){
    int i=1,pos;
    if(head==NULL){
        printf("List is empty");
    }
    printf("Enter the position of the element:");
    scanf("%d",&pos);
    temp=head;
    while(i<pos-1){
        temp=temp->next;
    }
    newnode=temp->next;
    temp->next=newnode->next;
    free(newnode);
}
int main(){
    int ch,i;
    while(1){
        printf("\t\t\t\t---MENU---\n");
        printf("1.create_SLL\n2.display\n3.insert_at_beg\n4.insert_at_end\n5.insert_at_pos\n6.insert_after_pos\n7.del_at_beg\n8.del_at_end\n9.del_at_pos\n10.exit");
        printf("Enter your choice:\n");
        scanf("%d",&ch);
        switch(ch){
            case 1:
                    create_SLL();
                    display();
                    break;
            case 2:
                    display();
                    break;
            case 3:
                    insert_at_beg();
                    display();
                    break;
            case 4:
                    insert_at_end();
                    display();
                    break;
            case 5:
                    insert_at_pos();
                    display();
                    break;
            case 6:
                    insert_after_pos();
                    display();
                    break;
            case 7:
                    del_at_beg();
                    display();
                    break;
            case 8:
                    del_at_end();
                    display();
                    break;
            case 9:
                    del_at_pos();
                    display();
                    break;
            case 10:
                    exit(0);
            default:
                    printf("Wrong input!");
        }
    }
}







