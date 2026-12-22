#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;
};
struct node*newnode,*tail=NULL,*temp=NULL;
void create_CLL();
void display();
void insert_at_beg();
void insert_at_end();
void insert_at_pos();
void insert_after_pos();
void del_at_beg();
void del_at_end();
void del_at_pos();

void create_CLL(){
    int n,i;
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
}

void display(){
    int i;
    temp=tail->next;
   while(temp->next!=tail->next){
        printf("%d ",temp->data);
         temp=temp->next;
    }
    printf("%d ",temp->data);
    printf("\n\n");
}

void insert_at_beg(){
    int n,i;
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
void insert_at_end(){
    int n,i;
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
        tail=newnode;
    }
}


void insert_at_pos(){
    int n,i=1,pos;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter data:\n");
    scanf("%d",&newnode->data);
    newnode->next=0;
    printf("Enter the position :");
    scanf("%d",&pos);
    if(tail==0){
        tail=newnode;
        tail->next=newnode;
    }
    else{
        temp=tail->next;
        while(i<pos-1){
            temp=temp->next;
            i++;
        }
        newnode->next=temp->next;
        temp->next=newnode;
    }
}

void insert_after_pos(){
    int n,i=1,pos;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter data:\n");
    scanf("%d",&newnode->data);
    newnode->next=0;
    printf("Enter the position :");
    scanf("%d",&pos);
    if(tail==0){
        tail=newnode;
        tail->next=newnode;
    }
    else{
        temp=tail->next;
        while(i<pos){
            temp=temp->next;
            i++;
        }
        newnode->next=temp->next;
        temp->next=newnode;
    }
}

void del_at_beg(){
    temp=tail->next;
    if(tail==0){
        printf("List is empty!");
    }
    else if(tail==tail->next){
        tail=0;
        free(temp);
    }

    else{
        tail->next=temp->next;
        temp->next=0;
        free(temp);
    }
}


void del_at_end(){
    struct node*prev=NULL;
    temp=tail->next;
    if(tail==0){
        printf("List is empty!");
    }
    else{
    while(temp->next!=tail->next){
        prev=temp;
        temp=temp->next;
    }
    prev->next=temp->next;
    tail=prev;
    temp=0;
    free(temp);
}
}
void del_at_pos(){
    struct node*nextnode;
    int i=1,pos;
    printf("Enter the position :");
    scanf("%d",&pos);
    temp=tail->next;
    if(tail==0){
        printf("List is empty!");
    }
    else{
    while(i<pos-1){
        temp=temp->next;
        i++;
    }
    nextnode=temp->next;
    temp->next=nextnode->next;
    free(nextnode);
}
}
int main(){
    int ch,i;
    while(1){
        printf("\t\t\t\t---MENU---\n");
        printf("1.create_CLL\n2.display\n3.insert_at_beg\n4.insert_at_end\n5.insert_at_pos\n6.insert_after_pos\n7.del_at_beg\n8.del_at_end\n9.del_at_pos\n10.exit");
        printf("Enter your choice:\n");
        scanf("%d",&ch);
        switch(ch){
            case 1:
                    create_CLL();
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
