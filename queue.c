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
void enqueue(struct queue*q,int n){
    if(q->rear==q->size-1){
        printf("Queue is full");
    }
    else{
        if(q->front==-1)
            q->front=0;
        q->rear++;
        q->Q[q->rear]=n;

    }
}
int dequeue(struct queue*q){
    int x=-1;
    if(q->front==-1||q->front>q->rear){
        printf("Queue is empty\n");
    }
    else{
        q->front++;
        x=q->Q[q->front];
    }
    return x;
}
void display(struct queue*q){
    if(q->front==-1||q->front>q->rear){
        printf("Oueue is empty\n");
    }
    else{
        int i;
        for(i=q->front+1;i<=q->rear;i++){
            printf("%d",q->Q[i]);
        }
        printf("\n");
    }
}
