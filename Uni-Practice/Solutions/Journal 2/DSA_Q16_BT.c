#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node*left,*right;
};

struct node* create();
void preorder(struct node *root);       //*Root,Left,Right
void inorder(struct node *root);        //*Left,Root,Right
void postorder(struct node *root);      //*Left,Right,Root

int main()
{
    struct node *root;
    root=0;
    root=create();
    printf("Address of root is : %p\n",root);
    printf("Preorder is : \n");
    preorder(root);
    printf("inorder is : \n");
    inorder(root);
    printf("postorder is : \n");
    postorder(root);
}

struct node* create(){
    int x;
    printf("Enter data (-1 for no node) : ");
    scanf("%d", &x);
    if(x==-1){
        return 0;
    }
    else{
        struct node *newnode;
        newnode = (struct node*)malloc(sizeof(struct node));
        newnode->data=x;
        printf("Enter left node of %d\n",x);
        newnode->left=create();
        printf("Enter right node of %d\n",x);
        newnode->right=create();      
        return newnode;  
    }
}

void preorder(struct node *root){
    if(root == 0){
        return;
    }else{
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void inorder(struct node *root){
    if(root == 0){
        return;
    }else{
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void postorder(struct node *root){
    if(root == 0){
        return;
    }else{
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}