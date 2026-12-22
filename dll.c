#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;
    struct node*prev;
};
struct node*newnode,*head=NULL,*tail=NULL,*temp=NULL,*prev=NULL;
void create_DLL();
void display();
void insert_at_beg();
void insert_at_end();
void insert_at_pos();
void insert_after_pos();
void del_at_beg();
void del_at_end();
void del_at_pos();

void create_DLL(){
    int n,i;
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
    newnode->prev=0;
    temp=head;
    newnode->next=head;
    temp->prev=newnode;
    head=newnode;
}


void insert_at_end(){
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter data:\n");
    scanf("%d",&newnode->data);
    newnode->next=0;
    newnode->prev=0;
    if(head==NULL){
        head=tail=newnode;
    }
    else{
    newnode->prev=tail;
    tail->next=newnode;
    tail=newnode;
    }
}

void insert_at_pos(){
    int i=1,pos;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter data:\n");
    scanf("%d",&newnode->data);
    newnode->next=0;
    newnode->prev=0;
    printf("Enter the position of the element:");
    scanf("%d",&pos);
    if(head==NULL){
        head=tail=newnode;
    }
    else{
    temp=head;
    while(i<pos-1){
        temp=temp->next;
        i++;
    }
    newnode->next=temp->next;
    newnode->prev=temp;
    temp->next=newnode;
    newnode->next->prev=newnode;
}
}

void insert_after_pos(){
    int i=1,pos;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter data:\n");
    scanf("%d",&newnode->data);
    newnode->next=0;
    newnode->prev=0;
    printf("Enter the position of the element:");
    scanf("%d",&pos);
    if(head==NULL){
        head=newnode;
    }
    else{
    temp=head;
    while(i<pos){
        temp=temp->next;
        i++;
    }
    newnode->next=temp->next;
    newnode->prev=temp;
    temp->next=newnode;
    newnode->next->prev=newnode;
}
}

void del_at_beg(){
    if(head==NULL){
        printf("List is empty");
    }
    else{
    temp=head;
    head=head->next;
    head->prev=0;
    temp->next=0;
    free(temp);
}
}


void del_at_end(){
    if(head==NULL){
        printf("List is empty");
    }
    else if(head==tail){
        temp=head;
        head=0;
        tail=0;
        free(temp);
    }
    else{
    temp=tail;
    tail=tail->prev;
    tail->next=0;
    free(temp);
}
}


void del_at_pos(){
    int i=1,pos;
    if(head==NULL){
        printf("List is empty");
    }
    else{
    printf("Enter the position of the element:");
    scanf("%d",&pos);
    temp=head;
    struct node*nextnode=temp->next;
    while(i<pos-1){
        temp=temp->next;
        i++;
    }
        if(nextnode->next==NULL){
            temp->next=0;
            tail=temp;
        }
        else{
        //nextnode=temp->next;
        temp->next=nextnode->next;
        nextnode->next->prev=temp;
        }
        free(nextnode);
}
}
int main(){
    int ch,i;
    while(1){
        printf("\t\t\t\t---MENU---\n");
        printf("1.create_DLL\n2.display\n3.insert_at_beg\n4.insert_at_end\n5.insert_at_pos\n6.insert_after_pos\n7.del_at_beg\n8.del_at_end\n9.del_at_pos\n10.exit");
        printf("Enter your choice:\n");
        scanf("%d",&ch);
        switch(ch){
            case 1:
                    create_DLL();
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



