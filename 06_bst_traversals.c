/*
Question 6: Binary Search Tree – Traversals
Insert values into a BST and display inorder, preorder and postorder traversals.
*/
#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *left, *right; };
struct Node *insert(struct Node *root, int x) {
    if(!root){root=malloc(sizeof *root); if(!root) exit(1); root->data=x; root->left=root->right=NULL;}
    else if(x<root->data) root->left=insert(root->left,x);
    else if(x>root->data) root->right=insert(root->right,x);
    return root;
}
void inorder(struct Node *r){if(r){inorder(r->left);printf("%d ",r->data);inorder(r->right);}}
void preorder(struct Node *r){if(r){printf("%d ",r->data);preorder(r->left);preorder(r->right);}}
void postorder(struct Node *r){if(r){postorder(r->left);postorder(r->right);printf("%d ",r->data);}}
void freeTree(struct Node *r){if(r){freeTree(r->left);freeTree(r->right);free(r);}}
int main(void){
    struct Node *root=NULL; int n,i,x;
    printf("How many values? ");scanf("%d",&n); if(n<0)return 1;
    for(i=0;i<n;i++){printf("Value %d: ",i+1);scanf("%d",&x);root=insert(root,x);}
    printf("Inorder: ");inorder(root);
    printf("\nPreorder: ");preorder(root);
    printf("\nPostorder: ");postorder(root);printf("\n");
    freeTree(root);return 0;
}
