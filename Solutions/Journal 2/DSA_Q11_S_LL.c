//* 11.Create a Singly Linked List and perform the following operations on it:
#include <stdio.h>
#include <stdlib.h>

void create();
void display_ll();
void search();
void replace_node();
void insert_begi();
void insert_end();
void insert_pos();
void count_ll();
void del_begi();
void del_end();
void del_pos();
void freq_node();
void reverse_ll();

 
struct node{
        int data;
        struct node *next;
    }*head, *temp, *newnode;

int count = 0;



int main()
{
//*Create
    create();

//* a) Display the Node Information in Input Order
    //display_ll();

//* b) Search a Particular Node
    //search();

//* c) Replace a Particular Node Information
    //replace_node();
    //display_ll();

//* d) Insert a Missed Node Information (at the Beginning, at Specific Location or at the end)
    //insert_begi();
    //display_ll();
    //insert_end();
    //display_ll();
    //insert_pos();
    //display_ll();

//* e) Sort the Node Information in any Order ( Prefer Insertion Sort)

//* f) Sort the Nodes based on Address exchange

//* g) Insert a Missed Node (after sorting)

//* h) Delete a Particular Node (at the Beginning, at Specific Location or at the end)
    //del_begi();
    //display_ll();
    //del_end();
    // display_ll();
    // del_pos();
    // display_ll();
//* i) Find Frequency of a Particular Node Information
    //freq_node();

//* j) Reverse the List
    reverse_ll();
    display_ll();
}

void create(){
    int choice = 1;
    head = 0;
    temp = 0;
    while(choice != 0){
        
        if(head == 0){
            newnode = (struct node *)malloc(sizeof(struct node));
            printf("Enter data : ");
            scanf("%d", &newnode->data);
            newnode->next = 0;
            head = temp = newnode;
        }
        else{
            newnode = (struct node *)malloc(sizeof(struct node));
            printf("Enter data : ");
            scanf("%d", &newnode->data);
            newnode->next = 0;
            temp = head;
            while(temp->next != 0){
                temp = temp->next;
            }
            temp->next = newnode;
        }
        printf("Enter 1 to continue , 0 to exit : ");
        scanf("%d", &choice);
    }
}

void display_ll(){


    temp = head;
    printf("The linked list is : \n");
    while(temp != 0){
        printf("%d ", temp->data);
        temp=temp->next;
    }
    printf("\n");

}

void search(){
    int search, found = 0;
    temp = head;
    printf("Enter element you want to search : ");
    scanf("%d", &search);
    while(temp != 0){
        if(temp->data == search){
            found = 1;
            break;
        }temp = temp->next;
    }
    if(found == 1){
        printf("The Node is in the linked list\n");
    }else{
        printf("The Node is not in the linked list\n");
    }
}

void replace_node(){
    int replace, replaced, flag = 0;
    temp = head;
    printf("What element you want to replace : ");
    scanf("%d", &replace);

    while(temp != 0){
        if(temp->data == replace){
            printf("Enter the element you want to enter : ");
            scanf("%d", &replaced);
            temp->data = replaced;
            flag = 1;
            break;
        }
        temp=temp->next;
    }
    if(flag == 0){
        printf("Entered element is not in the linked list\n");
    }
}

void insert_begi(){
    newnode = (struct node*)malloc(sizeof(struct node));
    printf("Enter element for begining : ");
    scanf("%d", &newnode->data);
    if(head == 0){
        newnode->next = 0;
    }
    else{
        newnode->next = head; 
    }
    head = newnode;
}

void insert_end(){
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("Enter element for end : ");
    scanf("%d", &newnode->data);
    newnode->next = 0;
    if(head == 0){
        newnode->next = 0;
        head = newnode;
    }
    else{
        temp = head;
        while(temp->next != 0){
            temp = temp->next;
        }
        temp->next = newnode;
    }
}

void insert_pos(){
    int posn;
    count_ll();
    printf("Enter position you want to enter : ");
    scanf("%d", &posn);
    if(posn <= 0 || posn > count + 1){
        printf("Inavlid position!\n");
    }
    else if(posn == 1){
        insert_begi();
    }
    else if(posn == count + 1){
        insert_end();
    }
    else{
        struct node *pnode;
        int i=1;
        newnode = (struct node *)malloc(sizeof(struct node));
        printf("Enter value for position : ");
        scanf("%d", &newnode->data);
        temp = head;
        while(i < posn){
            pnode = temp;
            temp = temp->next;
            i++;
        }
        pnode->next = newnode;
        newnode->next = temp;
    }

}

void count_ll(){
    count = 0;
    temp = head;
    while(temp != 0){
        count++;
        temp=temp->next;
    }
}

void del_begi(){
    temp = head;
    if(head == 0){
        printf("List is empty!\n");
    }
    else{
        head = temp->next;
        free(temp);
    }

}

void del_end(){
    struct node *pnode;
    temp = head;
    if(head == 0){
        printf("List is empty!\n");
    }
    else if(head->next == 0){
        head = 0;
        free(temp);
    }
    else{
        while(temp->next != 0){
            pnode = temp;
            temp = temp->next;
        }
        pnode->next = 0;
        free(temp);
    }
}

void del_pos(){
    struct node *pnode, *nnode;
    count_ll();
    temp = head;
    int posn,i = 1;
    printf("Enter the position you want to delete : ");
    scanf("%d", &posn);
    if(head == 0){
        printf("List is empty!\n");
    }
    else if(posn <= 0 || posn > count + 1){
        printf("Invalid position!\n");
    }
    else if(posn == 1){
        del_begi();
    }
    else{
        temp = head;
        while(i < posn){
            pnode = temp;
            temp = temp->next;
            nnode = temp->next;
            i++;
        }
        pnode->next = nnode;
        free(temp);
    }
}

void freq_node(){
    int count = 0, x;
    printf("Enter element you want to check : ");
    scanf("%d", &x);
    if(head == 0){
        printf("List is empty!\n");
    }else{
        temp = head;
        while(temp != 0){
            if(temp->data == x){
                count++;
            }
            temp = temp->next;
        }
        printf("%d is %d times in list\n", x, count);
    }
}

void reverse_ll(){
    struct node *pnode, *cnode, *nnode, *temp;
    pnode = 0;
    cnode = head; nnode = head ; temp = head;
    if(head == 0){
        printf("List is empty!\n");
    }
    else if(head->next == 0){
        printf("List only contain one node!\n");
    }
    else{
        while(temp != 0){
            nnode = nnode->next;
            temp = cnode->next;
            cnode->next = pnode;
            pnode = cnode;
            cnode = temp;
        }
        head = pnode;
    }
}