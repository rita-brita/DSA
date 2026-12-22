#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;
};
struct node*top=NULL,*newnode;

int isempty();
void push(int x);
int pop();
int peek();
void display();


int isempty(){
    if(top==NULL){
        return -1;
    }
    else{
        return 0;
    }
}

void push(int x){
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=x;
    newnode->next=0;
    if(top==NULL){
        top=newnode;
    }
    else{
        newnode->next=top;
        top=newnode;
    }
}


int pop(){
    struct node*temp;
    if(top=NULL){
        printf("List is empty!");
    }
    else{
        temp=top;
        top=top->next;
        temp->next=0;
        free(temp);
    }
}


int peek(){
    if(top=NULL){
        printf("List is empty!");
    }
    else{
        printf("The top of the list is:%d",top->data);
    }

}


void display(){
     if(top=NULL){
        printf("List is empty!");
    }
    else{
        struct node*temp;
        temp=top;
        while(temp!=NULL){
            printf("%d\t",temp->data);
            temp=temp->next;
        }
    }
}
int main(){
    int ch,i,x;
    while(1){
        printf("\t\t\t\t---MENU---\n");
        printf("1.push\n2.pop\n3.display\n4.peek\n5.exit\n");
        printf("Enter your choice:\n");
        scanf("%d",&ch);
        switch(ch){
            case 1:
                    printf("Enter data:");
                    scanf("%d",&x);
                    printf("Stack before push:\n");
                    display();
                    printf("\nStack after push:\n");
                    push(x);
                    display();
                    break;
            case 2:
                    printf("Stack before pop:\n");
                    display();
                    pop();
                    printf("\nStack after pop:\n");
                    display();
                    break;
            case 3:
                    display();
                    break;
            case 4:
                    peek();
                    break;
            
            case 5:
                    exit(0);
            default:
                    printf("Wrong input!");
        }
    }
}





