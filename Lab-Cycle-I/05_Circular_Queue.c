#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int Queue[MAX];
int front = -1;
int rear = -1;

void enqueue(void) {
    int m;

    if ((rear + 1) % MAX == front) {
        printf("Queue overflow!\n");
        return;
    }

    printf("Enter the element: ");
    scanf("%d", &m);

    if (front == -1) {
        front = 0;
        rear = 0;
    } else {
        rear = (rear + 1) % MAX;
    }

    Queue[rear] = m;
    printf("Value added to queue.\n");
}

void dequeue(void) {
    if (front == -1) {
        printf("Empty queue.\n");
        return;
    }

    printf("%d deleted.\n", Queue[front]);

    if (front == rear) {
        front = -1;
        rear = -1;
    } else {
        front = (front + 1) % MAX;
    }
}

void display(void) {
    int i;

    if (front == -1) {
        printf("Empty queue.\n");
        return;
    }

    i = front;
    printf("Displaying queue: ");

    while (1) {
        printf("%d ", Queue[i]);

        if (i == rear) {
            break;
        }

        i = (i + 1) % MAX;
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
