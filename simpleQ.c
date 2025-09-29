#include <stdio.h>
#include <stdlib.h>
#define MAX 5
struct Queue{
    int arr[MAX];
    int front;
    int rear;
}Q;
void initQueue(struct Queue Q){
    Q.front=-1;
    Q.rear=-1;
}
int isFull(struct Queue Q){
    return Q.rear==MAX-1;
}
int isEmpty(struct Queue Q){
    return Q.front==-1;
}
void enqueue(struct Queue Q,int x){
    if(isFull(Q)){
        printf("Overflow");
    }
    if(Q.front==-1){
        Q.front=0;
    }
    Q.rear+=1;
    Q.arr[Q.rear]=x;
}
int dequeue(struct Queue Q){
    if(isEmpty(Q)){
        printf("Underflow");
    }
    int val=Q.arr[Q.front];
    if(Q.front==Q.rear){
        Q.front=Q.rear=-1;}
    else
        Q.front+=1;
    return val;
}
void display(struct Queue Q){
        if(isEmpty(Q)){
        printf("Underflow");
    }
    else
    {
    for(int i=Q.front;i<=Q.rear;i++){
        printf("%d",Q.arr[i]);
    }
    }
}
void count(struct Queue Q){
    if(Q.front=-1&&Q.rear==-1)
    printf("No Elements");
    else if(Q.front=0&&Q.rear==0)
    printf("One Element");
    else
    printf("%d",Q.rear+1-Q.front);
}
void main(){
    int choice,a,gone,num;
    initQueue(Q);
    while(1){
        printf("SELECT CHOICE\n");
        printf("1. ENQUEUE\n");
        printf("2. DEQUEUE\n");
        printf("3. COUNT\n");
        printf("4. DISPLAY\n");
        printf("5. EXIT\n");
        scanf("%d",&choice);

        switch(choice){
            case 1:printf("Enter Element To Be Inserted");
            scanf("%d",&a);
            enqueue(Q,a);
            break;
            case 2:gone=dequeue(Q);
            printf("Value Removed Is %d",gone);
            break;
            case 3:count(Q);
             break;
             case 4:display(Q);
             break;
             case 5:exit(0);
             default:
             printf("Enter Valid Number");
        }
        }
}
