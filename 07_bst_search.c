/*
Question 7: Binary Search Tree – Searching
Create a BST, search for a specified value and report whether it is found.
*/
#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *left,*right; };
struct Node *insert(struct Node *r,int x){
    if(!r){r=malloc(sizeof *r);if(!r)exit(1);r->data=x;r->left=r->right=NULL;}
    else if(x<r->data)r->left=insert(r->left,x);
    else if(x>r->data)r->right=insert(r->right,x);
    return r;
}
int search(struct Node *r,int key){
    while(r){if(key==r->data)return 1; if(key<r->data)r=r->left;else r=r->right;}
    return 0;
}
void freeTree(struct Node *r){if(r){freeTree(r->left);freeTree(r->right);free(r);}}
int main(void){
    struct Node *root=NULL;int n,i,x,key;
    printf("Number of values: ");scanf("%d",&n);if(n<0)return 1;
    for(i=0;i<n;i++){printf("Value %d: ",i+1);scanf("%d",&x);root=insert(root,x);}
    printf("Enter value to search: ");scanf("%d",&key);
    if(search(root,key))printf("%d is found in the BST.\n",key);
    else printf("%d is not found in the BST.\n",key);
    freeTree(root);return 0;
}
