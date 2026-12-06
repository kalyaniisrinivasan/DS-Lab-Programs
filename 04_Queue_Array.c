#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;

void enqueue(void) {
    int n;

    if (rear == MAX - 1) {
        printf("Queue overflow.\n");
        return;
    }

    printf("Enter the value: ");
    scanf("%d", &n);

    if (front == -1) {
        front = 0;
    }

    rear++;
    queue[rear] = n;
    printf("Value inserted.\n");
}

void dequeue(void) {
    if (front == -1 || front > rear) {
        printf("Queue underflow.\n");
        return;
    }

    printf("%d removed.\n", queue[front]);
    front++;

    if (front > rear) {
        front = -1;
        rear = -1;
    }
}

void display(void) {
    if (front == -1 || front > rear) {
        printf("Queue is empty.\n");
        return;
    }

    printf("Displaying queue: ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main(void) {
    int c;

    while (1) {
        printf("\n1. Enqueue\n2. Display\n3. Dequeue\n4. Exit\n");
        printf("Enter the choice: ");
        scanf("%d", &c);

        switch (c) {
            case 1:
                enqueue();
                break;
            case 2:
                display();
                break;
            case 3:
                dequeue();
                break;
            case 4:
                printf("Operation ended.\n");
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    }
}
