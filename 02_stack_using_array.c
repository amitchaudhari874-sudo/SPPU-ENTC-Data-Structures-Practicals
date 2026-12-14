/*
Question 2: Stack Using Array
Implement PUSH, POP and DISPLAY using an array. Handle overflow and underflow.
*/
#include <stdio.h>
#define MAX 5

int main(void) {
    int stack[MAX], top = -1, choice, value, i;
    do {
        printf("\n1.Push  2.Pop  3.Display  4.Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) return 1;
        switch (choice) {
        case 1:
            if (top == MAX - 1) printf("Stack Overflow!\n");
            else {
                printf("Enter value: "); scanf("%d", &value);
                stack[++top] = value;
                printf("%d pushed.\n", value);
            }
            break;
        case 2:
            if (top == -1) printf("Stack Underflow!\n");
            else printf("Popped element: %d\n", stack[top--]);
            break;
        case 3:
            if (top == -1) printf("Stack is empty.\n");
            else {
                printf("Stack (top to bottom): ");
                for (i = top; i >= 0; i--) printf("%d ", stack[i]);
                printf("\n");
            }
            break;
        case 4: printf("Exiting.\n"); break;
        default: printf("Invalid choice.\n");
        }
    } while (choice != 4);
    return 0;
}
