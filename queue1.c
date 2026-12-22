#include<stdio.h>
#include<stdlib.h>
struct queue{
    int size;
    int rear;
    int front;
    int *Q;

};
void enqueue(struct queue*q,int n);
int dequeue(struct queue*q);
void display(struct queue*q);

int main(){
    struct queue q;
    printf("enter the size of the queue you want to create:");
    scanf("%d",&q.size);
    q.Q=(int*)malloc(q.size*sizeof(int));
    q.front=q.rear=-1;
    int n;
    while(1){
        int a;
        printf("\nEnter option :1.enqueue,2.dequeue,3.display,else:exit");
        scanf("%d",&a);
        switch(a){
            case 1:
                printf("Enter the element you want to insert:");
                scanf("%d",&n);
                enqueue(&q,n);
                display(&q);
                break;
            case 2:
                dequeue(&q);
                display(&q);
                break;
            case 3:
                display(&q);
                break;
            default:
                exit(0);
     }
}
}