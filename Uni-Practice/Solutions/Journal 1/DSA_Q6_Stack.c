//* 6. Create a stack and perform all the permissible operations of stack.
#include <stdio.h>

#define N 10
int stack[N];
int top = -1;

void pop();
void push();
void peek();
void display();

int main()

{
    int choice;
    do{
        printf("Enter 1(push), 2(pop), 3(peek), 4(display), 0(exit): ");
        scanf("%d", &choice);
        switch(choice){
            case 1 : push();
                     break;
            case 2 : pop();
                     break;
            case 3 : peek();
                     break;
            case 4 : display();
                     break;
            case 0 : printf("Exiting.....\n");
                     break;
            default : printf("Invalid Index!\n");
        }
    }while(choice != 0);
}


void pop(){
    if(top == -1)
    {
        printf("Stack is empty!\n");
    }
    else
    {
        printf("The popped element is %d\n", stack[top]);
        top--;
    }
    printf("\n");
}

void push(){
    if(top == N-1)
    {
        printf("Stack is full!\n");
    }
    else
    {
        int x;
        printf("What element you want to Push : ");
        scanf("%d", &x);
        top++;
        stack[top] = x;
    }
    printf("\n");
}

void peek(){
    if(top == -1)
    {
        printf("Stack is Empty!\n");
    }
    else
    {
        printf("Top element is %d", stack[top]);
    }
    printf("\n");    
}

void display(){
    if(top == -1)
    {
        printf("Stack is empty!\n");
    }
    else
    {
        printf("The Elements of stack are : \n");
        for(int i = top; i >= 0; i--){
            printf("%d ", stack[i]);
        }
    }
}