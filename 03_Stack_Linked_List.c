#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *top = NULL;

void push(void) {
    struct Node *newnode;

    newnode = malloc(sizeof(struct Node));
    if (newnode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter the new element: ");
    scanf("%d", &newnode->data);

    newnode->next = top;
    top = newnode;

    printf("Value inserted.\n");
}

void display(void) {
    struct Node *temp;

    if (top == NULL) {
        printf("Stack is empty.\n");
        return;
    }

    temp = top;
    printf("Displaying stack elements: ");

    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

void pop(void) {
    struct Node *temp;

    if (top == NULL) {
        printf("Stack underflow!\n");
        return;
    }

    temp = top;
    top = top->next;
    printf("%d deleted.\n", temp->data);
    free(temp);
}

void peek(void) {
    if (top == NULL) {
        printf("Stack is empty.\n");
        return;
    }

    printf("Top is %d\n", top->data);
}

int main(void) {
    int c;

    while (1) {
        printf("\n1. Push\n2. Display\n3. Pop\n4. Peek\n5. Exit\n");
        printf("Enter the choice: ");
        scanf("%d", &c);

        switch (c) {
            case 1:
                push();
                break;
            case 2:
                display();
                break;
            case 3:
                pop();
                break;
            case 4:
                peek();
                break;
            case 5:
                printf("Operation ended.\n");
                while (top != NULL) {
                    pop();
                }
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    }
}
