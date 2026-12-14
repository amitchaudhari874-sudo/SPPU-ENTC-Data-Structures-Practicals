/*
Question 5: Singly Linked List – Position and Reversal
Insert/delete at a given position (positions start at 1), reverse the list.
*/
#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };
void display(struct Node *p) {
    if (!p) { printf("List is empty.\n"); return; }
    while (p) { printf("%d", p->data); if (p->next) printf(" -> "); p = p->next; }
    printf("\n");
}
void append(struct Node **head, int x) {
    struct Node *n = malloc(sizeof *n), *p;
    if (!n) exit(1);
    n->data=x; n->next=NULL;
    if (!*head) { *head=n; return; }
    p=*head; while(p->next) p=p->next; p->next=n;
}
int insertAt(struct Node **head, int x, int pos) {
    struct Node *n, *p; int i;
    if (pos < 1) return 0;
    n=malloc(sizeof *n); if(!n) return 0; n->data=x;
    if(pos==1) { n->next=*head; *head=n; return 1; }
    p=*head; for(i=1; p && i<pos-1; i++) p=p->next;
    if(!p) { free(n); return 0; }
    n->next=p->next; p->next=n; return 1;
}
int deleteAt(struct Node **head, int pos) {
    struct Node *p, *t; int i;
    if(pos<1 || !*head) return 0;
    if(pos==1) { t=*head; *head=t->next; free(t); return 1; }
    p=*head; for(i=1; p->next && i<pos-1; i++) p=p->next;
    if(!p->next) return 0;
    t=p->next; p->next=t->next; free(t); return 1;
}
void reverseList(struct Node **head) {
    struct Node *prev=NULL, *cur=*head, *next;
    while(cur) { next=cur->next; cur->next=prev; prev=cur; cur=next; }
    *head=prev;
}
void freeList(struct Node *p) { while(p){struct Node *t=p;p=p->next;free(t);} }
int main(void) {
    struct Node *head=NULL; int n,i,x,pos;
    printf("Number of initial nodes: "); scanf("%d",&n);
    if(n<0) return 1;
    for(i=0;i<n;i++){printf("Value %d: ",i+1);scanf("%d",&x);append(&head,x);}
    printf("Original list: "); display(head);
    printf("Value to insert: "); scanf("%d",&x);
    printf("Position to insert (starting from 1): "); scanf("%d",&pos);
    if(insertAt(&head,x,pos)) printf("Node inserted.\n"); else printf("Invalid position or memory error.\n");
    printf("List: "); display(head);
    printf("Position to delete: "); scanf("%d",&pos);
    if(deleteAt(&head,pos)) printf("Node deleted.\n"); else printf("Invalid position.\n");
    printf("List: "); display(head);
    reverseList(&head);
    printf("Reversed list: "); display(head);
    freeList(head); return 0;
}
