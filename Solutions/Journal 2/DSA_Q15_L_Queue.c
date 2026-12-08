//* 15.Create a Linked Queue and perform all the permissible operations of Queue
#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *next;
}*front=NULL, *rear=NULL, *temp, *temp1;

void enqueue();
void dequeue();

int main()
{

    int choice;

    do{
        printf("Enter 1(Enqueue) 2(Dequeue) 0(exit) : ");
        scanf("%d", &choice);
        switch(choice){
            case 1 : enqueue();
                     break;
            case 2 : dequeue();
                     break;
            case 0 : printf("Exiting....\n");
                     break;
            default : printf("Invalid Choice!\n");
        }
    }while(choice != 0);

}

void enqueue(){
    temp = (struct node *)malloc(sizeof(struct node));
        printf("Enter data : ");
        scanf("%d", &temp->data);
        temp->next = NULL;
    if(rear == NULL){
        front = rear = temp;
    }else{
        rear->next = temp;
        rear = temp;   
    }
    
}

void dequeue(){
    if(front == NULL){
        printf("Queue is Empty!\n");
    }else{
        printf("Dequed element is %d\n", front->data);
        temp1 = front;
        front = front->next;
        if(front == NULL){
            rear = NULL;
        }
        free(temp1);
    }
}