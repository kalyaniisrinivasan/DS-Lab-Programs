#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int stack[MAX];
int top = -1;

void push(void) {
    int n;

    if (top == MAX - 1) {
        printf("Stack overflow!\n");
    } else {
        printf("Enter the element: ");
        scanf("%d", &n);
        top++;
        stack[top] = n;
        printf("Value pushed to stack.\n");
    }
}

void display(void) {
    if (top == -1) {
        printf("Empty stack!\n");
        return;
    }

    printf("Displaying stack: ");
    for (int i = top; i >= 0; i--) {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

void pop(void) {
    if (top == -1) {
        printf("Stack underflow!\n");
        return;
    }

    printf("%d deleted.\n", stack[top]);
    top--;
}

void peek(void) {
    if (top == -1) {
        printf("Empty stack.\n");
        return;
    }

    printf("Top is %d\n", stack[top]);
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
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    }
}
