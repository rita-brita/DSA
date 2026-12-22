#include<stdio.h>
#include<stdlib.h>
#define max 100
int stack[max];
int top=-1;
int isfull();
int isempty();
void push(int x);
int pop();
int peek();
void display();

int isfull(){
    if(top==max-1){
        return -1;
    }
    else{
        return 0;
    }
}

int isempty(){
    if(top==-1){
        return -1;
    }
    else{
        return 0;
    }
}

void push(int x){
    if(isfull()){
        printf("Stack overflow");
    }
    else{
        top++;
        stack[top]=x;
    }

}

int pop(){
    int element;
    if(isempty()){
        printf("stack underflow");
        return -1;
    }
    else{
        element=stack[top];
        top--;
       
        printf("Deleted element is:%d",element);
        return element;
    }
}
    
int peek(){
    if(isempty()){
        printf("stack underflow");
        return -1;
    }
    else{
        printf("The stack top is:%d",stack[top]);
    }

}
void display(){
    int i;
    if(isempty()){
        printf("stack underflow");
    }
    else{
    for(i=top;i>=0;i--){
        printf("%d ",stack[i]);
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









