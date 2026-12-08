//* 12.Create a Doubly Linked List and perform the following operations on it:

#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *prev,*next;
}*newnode,*head,*temp;

void create();
void display();
void search();
void replace();
void reverse();
void insert_beg();
void insert_end();
void insert_pos();
void del_beg();
void del_end();
void del_pos();
void check_freq();

int main()
{
    head = NULL;
    int choice;

    do{
        printf("\n");
        printf("Enter 1(create),\n2(display),\n3(search node),\n4(replace node),\n5(reverse),\n6(insert_beg),\n7(insert_end),\n8(insert_pos),\n9(del_beg),\n10(del_end),\n11(del_pos),\n12(check_freq),\n0(Exit) : ");
        scanf("%d", &choice);
        switch(choice){
            case 1 : create();
                     break;
            case 2 : display();
                     break;
            case 3 : search();
                     break;
            case 4 : replace();
                     break;
            case 5 : reverse();
                     break;
            case 6 : insert_beg();
                     break;
            case 7 : insert_end();
                     break;
            case 8 : insert_pos();
                     break;
            case 9 : del_beg();
                     break;
            case 10 : del_end();
                      break;
            case 11 : del_pos();
                      break;
            case 12 : check_freq();
                      break;
            case 0 : printf("Exiting....");
                     break;
            default : printf("Invalid Index!");
        }
    }while(choice != 0);


//* a) Display the Node Information in Input Order
    //?DONE.

//* b) Search a Particular Node
    //?DONE.

//* c) Replace a Particular Node Information
    //?DONE.

//* d) Insert a Missed Node Information (at the Beginning, at Specific Location or at the end)
    //?DONE.

//* e) Sort the Node Information in any Order ( Prefer Insertion Sort)

//* f) Sort the Nodes based on Address exchange

//* g) Insert a Missed Node (after sorting)

//* h) Delete a Particular Node (at the Beginning, at Specific Location or at the end)
    //?DONE.

//* i) Find Frequency of a Particular Node Information
    //?DONE.

//* j) Display the Node Information in Reverse Input Order
    //?DONE.
}

void create(){
    newnode = (struct node*)malloc(sizeof(struct node));
    printf("Enter data : ");
    scanf("%d", &newnode->data);
    newnode->next=NULL;
    if(head==NULL){
        newnode->prev = NULL;
        head = newnode;
    }else{
        temp=head;
        while(temp->next != NULL){
            temp = temp->next;
        }
        temp->next=newnode;
        newnode->prev=temp;
    }
}

void display(){
    if(head == NULL){
        printf("List is empty!");
    }else{
        temp = head;
        while(temp != NULL){
            printf("%d ", temp->data);
            temp = temp->next;
        }
    }
    printf("\n");
}

void search(){
    if(head == NULL){
        printf("List is empty!");
    }else{
        int x,found=0;
        printf("Enter data for search : ");
        scanf("%d", &x);
        temp = head;
        while(temp != NULL){
            if(x==temp->data){
                printf("Element found!\n");
                found = 1;
                break;
            }
            temp=temp->next;
        }
        if(found == 0){
            printf("Element not found!\n");
        }
    }    
}

void replace(){
        if(head == NULL){
        printf("List is empty!");
    }else{
        int x,found=0,y;
        printf("Enter data you want to replace : ");
        scanf("%d", &x);
        temp = head;
        while(temp != NULL){
            if(x==temp->data){
                printf("Enter data of replacment : ");
                scanf("%d", &y);
                temp->data=y;
                found=1;
                printf("Data replaced\n");
                break;
            }
            temp = temp->next;
        }
        if(found == 0){
            printf("No element %d in list\n", x);
        }
    }
}

void reverse(){
    if(head == NULL){
        printf("List is empty!");
    }else{
        temp=head;
        while(temp->next != NULL){
            temp=temp->next;
        }
        while(temp != NULL){
            printf("%d ", temp->data);
            temp=temp->prev;
        }
    }printf("\n");
}

void insert_beg(){
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("Enter data for begining : ");
    scanf("%d",&newnode->data);
    newnode->prev=NULL;
    if(head == NULL){
        newnode->next=NULL;
    }
    else{
        head->prev=newnode;
        newnode->next=head;
    }
        head=newnode;
}

void insert_end(){
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("Enter data for end : ");
    scanf("%d",&newnode->data);
    newnode->next=NULL;
    if(head == NULL){
        newnode->prev=NULL;
        newnode->next=NULL;
        head=newnode;
    }else{
        temp = head;
        while(temp->next != NULL){
            temp=temp->next;
        }
        temp->next=newnode;
        newnode->prev=temp;
    }
}

void insert_pos(){
    int x,count=0,i=0;

    temp=head;
    while(temp != NULL){
        temp=temp->next;
        count++;
    }


    printf("Enter index you want to enter : ");
    scanf("%d",&x);

    if(x<0 || x>count){
        printf("Invalid Index!");
        return;
    }

    newnode = (struct node *)malloc(sizeof(struct node));
    printf("Enter data : ");
    scanf("%d", &newnode->data);

    if(head == NULL){
        newnode->prev=NULL;
        newnode->next=NULL;
        head=newnode;
    }else if(x == 0){
        newnode->next=head;
        newnode->prev=NULL;
        head->prev=newnode;
        head=newnode;
    }else if(x == count){
        temp = head;
        while(temp->next != NULL){
            temp=temp->next;
        }
        temp->next=newnode;
        newnode->prev=temp;
        newnode->next=NULL;
    }else{
        temp=head;
        while(i<x-1){
            temp=temp->next;
            i++;
        }
        newnode->prev=temp;
        newnode->next=temp->next;
        temp->next->prev=newnode;
        temp->next=newnode;
    }
        
}

void del_beg(){
    if(head==NULL){
        printf("List is Empty!");
    }else{
        temp=head;
        head=head->next;
        free(temp);
        if(head != NULL){
            head->prev = NULL;
        }
    }
}

void del_end(){
    if(head == NULL){
        printf("List is Empty!");
    }else{
        temp=head;
        int x=0;
        while(temp->next != NULL){
            temp=temp->next;
            x=1;
        }
        if(x==0){
            free(temp);
            head=NULL;
        }else{
            temp->prev->next=NULL;
            free(temp);
        }
    }
}

void del_pos(){
    int x,count=0;
    printf("Enter index you want to delete : ");
    scanf("%d", &x);

    temp=head;
    while(temp != NULL){
        temp=temp->next;
        count++;
    }
    if(x < 0 || x >= count){
        printf("Invalid Index!");
    }else if(x==0){
        temp=head;
        head=head->next;
        free(temp);
        if(head != NULL){
            head->prev = NULL;
        }
    }else if(x==count-1){
        temp=head;
        int x=0;
        while(temp->next != NULL){
            temp=temp->next;
            x=1;
        }
        if(x==0){
            free(temp);
            head=NULL;
        }else{
            temp->prev->next=NULL;
            free(temp);
        }
    }else{
        int i=0;
        temp=head;
        while(i<x){
            temp=temp->next;
            i++;
        }
        temp->prev->next=temp->next;
        temp->next->prev=temp->prev;
        free(temp);
    }
}

void check_freq(){
    if(head == NULL){
        printf("List is Empty!");
    }else{
        int x,count = 0;
        printf("Enter element you want to check : ");
        scanf("%d", &x);

        temp = head;
        while(temp != NULL){
            if(temp->data == x){
                count++;
            }
            temp=temp->next;
        }
        printf("The number %d is %d times in the list\n", x,count);
    }
}