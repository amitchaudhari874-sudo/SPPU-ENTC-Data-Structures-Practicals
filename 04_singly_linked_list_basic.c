/*
Question 4: Singly Linked List – Insertion and Deletion
Create/display a list; insert at beginning/end; delete from beginning/end.
*/
#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };

void display(struct Node *head) {
    if (!head) { printf("List is empty.\n"); return; }
    while (head) { printf("%d", head->data); if (head->next) printf(" -> "); head = head->next; }
    printf("\n");
}
void insertEnd(struct Node **head, int value) {
    struct Node *n = malloc(sizeof *n), *p;
    if (!n) { printf("Memory allocation failed.\n"); return; }
    n->data = value; n->next = NULL;
    if (!*head) { *head = n; return; }
    p = *head; while (p->next) p = p->next; p->next = n;
}
void insertBeginning(struct Node **head, int value) {
    struct Node *n = malloc(sizeof *n);
    if (!n) { printf("Memory allocation failed.\n"); return; }
    n->data = value; n->next = *head; *head = n;
}
void deleteBeginning(struct Node **head) {
    struct Node *p;
    if (!*head) { printf("List is empty; cannot delete.\n"); return; }
    p = *head; *head = p->next; free(p);
}
void deleteEnd(struct Node **head) {
    struct Node *p;
    if (!*head) { printf("List is empty; cannot delete.\n"); return; }
    if (!(*head)->next) { free(*head); *head = NULL; return; }
    p = *head; while (p->next->next) p = p->next;
    free(p->next); p->next = NULL;
}
void freeList(struct Node *head) {
    while (head) { struct Node *t = head; head = head->next; free(t); }
}
int main(void) {
    struct Node *head = NULL;
    int n, i, value;
    printf("How many initial nodes? "); scanf("%d", &n);
    if (n < 0) return 1;
    for (i = 0; i < n; i++) { printf("Enter value %d: ", i + 1); scanf("%d", &value); insertEnd(&head, value); }
    printf("Initial list: "); display(head);
    printf("Value to insert at beginning: "); scanf("%d", &value); insertBeginning(&head, value);
    printf("Value to insert at end: "); scanf("%d", &value); insertEnd(&head, value);
    printf("After insertions: "); display(head);
    deleteBeginning(&head);
    printf("After deleting first node: "); display(head);
    deleteEnd(&head);
    printf("After deleting last node: "); display(head);
    freeList(head);
    return 0;
}
