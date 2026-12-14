/*
Question 3: Queue Using Array
Implement INSERT, DELETE and DISPLAY using FIFO. Handle overflow and underflow.
This is a linear queue.
*/
#include <stdio.h>
#define MAX 5

int main(void) {
    int q[MAX], front = -1, rear = -1, choice, value, i;
    do {
        printf("\n1.Insert  2.Delete  3.Display  4.Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) return 1;
        switch (choice) {
        case 1:
            if (rear == MAX - 1) printf("Queue Overflow!\n");
            else {
                printf("Enter value: "); scanf("%d", &value);
                if (front == -1) front = 0;
                q[++rear] = value;
                printf("%d inserted.\n", value);
            }
            break;
        case 2:
            if (front == -1 || front > rear) printf("Queue Underflow!\n");
            else {
                printf("Deleted element: %d\n", q[front++]);
                if (front > rear) front = rear = -1;
            }
            break;
        case 3:
            if (front == -1) printf("Queue is empty.\n");
            else {
                printf("Queue (front to rear): ");
                for (i = front; i <= rear; i++) printf("%d ", q[i]);
                printf("\n");
            }
            break;
        case 4: printf("Exiting.\n"); break;
        default: printf("Invalid choice.\n");
        }
    } while (choice != 4);
    return 0;
}
