//* 17. Create a Binary Search Tree (BST) and then perform the following operations on it:

#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *ll;
    struct node *rl;
}*root,*newnode;

struct node* create_bst(struct node* root, int val);
struct node* insert_bst(struct node* root);
void inorder(struct node *root);
void preorder(struct node *root);
void postorder(struct node *root);
struct node* delete_leaf(struct node* root,int val);
struct node* delete_1_node(struct node* root,int val);
struct node* delete_2_node(struct node* root,int val);

int main()
{
    root=NULL;
    root = insert_bst(root);

//* a)Visit the nodes of BST (InOrder, PreOrder & PostOrder)

    ///? example (100,90,110,80,70,75,95,105,120,99)

    int choice;
    do{
        printf("Enter\n1(preorder)\n2(inorder)\n3(postorder)\n0(exit) : ");
        scanf("%d", &choice);

        switch(choice){
            case 1 : preorder(root);
                     break;
            case 2 : inorder(root);
                     break;
            case 3 : postorder(root);
                     break;
            case 0 : printf("Exiting....\n");
                     break;
            default : printf("Invalid Choice!\n");
        }
    }while(choice != 0);

//* b)Delete any particular leaf node


    inorder(root);
    printf("\n");
    // root = delete_leaf(root,75);
    inorder(root);
    printf("\n");
    root = delete_leaf(root,80);
    inorder(root);
    printf("\n");
    root = delete_leaf(root,98);
    inorder(root);
    printf("\n");


//* c)Delete a node with only One SubTree (Left or Right)


    inorder(root);
    printf("\n");
    root = delete_1_node(root,110);
    inorder(root);
    printf("\n");


//* d)Delete a node with both SubTrees

    root = delete_2_node(root,45);
    inorder(root);
    printf("\n");
    root = delete_2_node(root,65);
    root = delete_1_node(root,55);
    root = delete_leaf(root,15);
    inorder(root);
    printf("\n");
}



struct node*  create_bst(struct node* root, int val){
    if(root == NULL){
        newnode = (struct node*)malloc(sizeof(struct node));
        newnode->data=val;
        newnode->ll=NULL;
        newnode->rl=NULL;
    return newnode;
    }
    if(val > root->data){
        root->rl = create_bst(root->rl,val);
    }else if(val < root->data){
        root->ll = create_bst(root->ll,val);
    }
    return root;
}

struct node* insert_bst(struct node* root){
    int x,val;

    printf("How many nodes you want to enter : ");
    scanf("%d", &x);
    for(int i = 0; i < x;i++){
        printf("Enter value : ");
        scanf("%d", &val);
        root=create_bst(root,val);
    }
    return root;
}

void inorder(struct node *root){
    if(root == NULL){
        return;
    }else{
        inorder(root->ll);
        printf("%d ", root->data);
        inorder(root->rl);
    }
}

void preorder(struct node *root){
    if(root == NULL){
        return;
    }else{
        printf("%d ", root->data);
        preorder(root->ll);
        preorder(root->rl);
    }
}

void postorder(struct node *root){
    if(root == NULL){
        return;
    }else{
        postorder(root->ll);
        postorder(root->rl);
        printf("%d ", root->data);
    }
}

struct node* delete_leaf(struct node* root,int val){
    if(root==NULL){
        printf("The value is not found!\n");
        return NULL;
    }
    if(val>root->data){
        root->rl = delete_leaf(root->rl,val); 
    }
    else if(val<root->data){
        root->ll = delete_leaf(root->ll,val);
    }
    else{
        if(root->rl == NULL && root->ll == NULL){
            free(root);
            return NULL;
        }
        else{
            printf("Node %d is not a leaf node\n",val);
        }
    }
    return root;
}

struct node* delete_1_node(struct node* root,int val){
    if(root == NULL){
        printf("The value is not found!\n");
        return NULL;
    }if(val > root->data){
        root->rl=delete_1_node(root->rl,val);
    }
    else if(val < root->data){
        root->ll=delete_1_node(root->ll,val);       
    }
    else{
        if(root->ll == NULL && root->rl != NULL){
            struct node* temp = root->rl;
            free(root);
            return temp;
        }
        else if((root->rl == NULL && root->ll != NULL)){
            struct node* temp = root->ll;
            free(root);
            return temp;
        }
        else{
            printf("Node %d does not have only One subtree!\n",val);
        }
    }
    return root;
}

struct node* delete_2_node(struct node* root,int val){
    if(root == NULL){
        printf("The value is not found!\n");
        return NULL;
    }if(val > root->data){
        root->rl=delete_2_node(root->rl,val);
    }
    else if(val < root->data){
        root->ll=delete_2_node(root->ll,val);       
    }
    else{
        if(root->rl != NULL && root->ll != NULL){
            struct node* temp = root->rl;
            struct node* prev = root;
            while(temp->ll != NULL){
                prev=temp;
                temp = temp->ll;
            }
            root->data = temp->data;
            if(prev == root){
                prev->rl = temp->rl;
            }
            else{
                prev->ll=temp->rl;
            }
            free(temp);
        }
        else{
            printf("Node %d does not have two subtrees!\n",val);
        }
    }
    return root;
}


