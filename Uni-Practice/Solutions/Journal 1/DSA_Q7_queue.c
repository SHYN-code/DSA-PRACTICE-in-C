//* 7. Create a Simple Queue and perform the permissible operations of Simple Queue
#include <stdio.h>

#define N 5
int queue[N];
int front = -1;
int rear = -1;

void enqueue();
void dequeue();

int main()
{
    int choice;
    do{
        printf("Enter 1(enqueue) 2(dequeue) 0(exit) : ");
        scanf("%d", &choice);
        switch(choice){
            case 1 : enqueue();
                     break;
            case 2 : dequeue();
                     break;
            case 0 : printf("Exiting....\n");
                     break;
            default : printf("Invalid Index\n");
                      break;
        }
    }while(choice != 0);
    
}

void enqueue(){
    int x;
    if(front == -1 && rear == -1){
        front = rear = 0;
        printf("Enter element you want to enter : ");
        scanf("%d", &x);
        queue[rear] = x;
    }
    else if(rear == N-1){
        printf("queue is full!\n");
    }
    else{
        rear++;
        printf("Enter element you want to enter : ");
        scanf("%d", &x);
        queue[rear] = x;
    }
}

void dequeue(){
    if(rear == -1 && front == -1){
        printf("Queue is empty!\n");
    }else if(front == rear){
        printf("%d\n", queue[front]);
        front = rear = -1;
    }
    else{
        printf("%d\n", queue[front]);
        front++;
    }
}