//* 14.Create a Linked Stack and perform all the permissible operations of Stack
#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *next;
}*top=NULL,*temp,*temp1;

void push();
void pop();

int main()
{
    int choice;

    do{
        printf("Enter 1(push) 2(pop) 0(exit) : ");
        scanf("%d", &choice);
        switch(choice){
            case 1 : push();
                     break;
            case 2 : pop();
                     break;
            case 0 : printf("Exiting....\n");
                     break;
            default : printf("Invalid Choice!\n");
        }
    }while(choice != 0);
}

void push(){
    temp = (struct node *)malloc(sizeof(struct node));
    printf("Enter data : ");
    scanf("%d", &temp->data);
    temp->next=top;
    top=temp;
}

void pop(){
    if(top == NULL){
        printf("Stack is empty!\n");
    }else{
        printf("Popped element is : %d\n", top->data);
        temp1=top;
        top=top->next;
        free(temp1);
    }
}