#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *front = NULL;
struct Node *rear = NULL;

void enqueue(void) {
    struct Node *newnode = malloc(sizeof(struct Node));

    if (newnode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter the element: ");
    scanf("%d", &newnode->data);
    newnode->next = NULL;

    if (front == NULL) {
        front = newnode;
        rear = newnode;
    } else {
        rear->next = newnode;
        rear = newnode;
    }

    printf("Element added to queue.\n");
}

void dequeue(void) {
    struct Node *temp;

    if (front == NULL) {
        printf("Empty queue.\n");
        return;
    }

    temp = front;
    front = front->next;

    if (front == NULL) {
        rear = NULL;
    }

    printf("%d deleted.\n", temp->data);
    free(temp);
}

void display(void) {
    struct Node *temp;

    if (front == NULL) {
        printf("Queue is empty.\n");
        return;
    }

    printf("Displaying queue: ");
    temp = front;

    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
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
                while (front != NULL) {
                    dequeue();
                }
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    }
}
