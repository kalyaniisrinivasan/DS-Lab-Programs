#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL;

void createLinkedList(void) {
    int n;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Invalid number.\n");
        return;
    }

    for (int i = 0; i < n; i++) {
        struct Node *newnode, *temp;

        newnode = malloc(sizeof(struct Node));

        if (newnode == NULL) {
            printf("Memory allocation failed.\n");
            return;
        }

        printf("Enter element %d: ", i + 1);
        scanf("%d", &newnode->data);
        newnode->next = NULL;

        if (head == NULL) {
            head = newnode;
        } else {
            temp = head;

            while (temp->next != NULL) {
                temp = temp->next;
            }

            temp->next = newnode;
        }
    }
}

void display(void) {
    struct Node *temp = head;

    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    printf("Linked List: ");

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

void insertfront(void) {
    struct Node *newnode = malloc(sizeof(struct Node));

    if (newnode == NULL) {
        printf("Memory allocation failed.\n");
        return;
    }

    printf("Enter the new data: ");
    scanf("%d", &newnode->data);

    newnode->next = head;
    head = newnode;

    printf("Data added at the beginning.\n");
}

void insertback(void) {
    struct Node *newnode, *temp;

    newnode = malloc(sizeof(struct Node));

    if (newnode == NULL) {
        printf("Memory allocation failed.\n");
        return;
    }

    printf("Enter the new data: ");
    scanf("%d", &newnode->data);
    newnode->next = NULL;

    if (head == NULL) {
        head = newnode;
        printf("Data added at the end.\n");
        return;
    }

    temp = head;

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newnode;
    printf("Data added at the end.\n");
}

void insertSpecifiedPosition(void) {
    struct Node *newnode, *temp;
    int pos;

    printf("Enter the position: ");
    scanf("%d", &pos);

    if (pos < 1) {
        printf("Invalid position.\n");
        return;
    }

    newnode = malloc(sizeof(struct Node));

    if (newnode == NULL) {
        printf("Memory allocation failed.\n");
        return;
    }

    printf("Enter the new data: ");
    scanf("%d", &newnode->data);

    if (pos == 1) {
        newnode->next = head;
        head = newnode;
    } else {
        temp = head;

        for (int i = 1; i < pos - 1 && temp != NULL; i++) {
            temp = temp->next;
        }

        if (temp == NULL) {
            printf("Invalid position.\n");
            free(newnode);
            return;
        }

        newnode->next = temp->next;
        temp->next = newnode;
    }

    printf("Data added at the given position.\n");
}

void deleteFromFront(void) {
    struct Node *temp;

    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    temp = head;
    head = head->next;
    free(temp);

    printf("First node deleted.\n");
}

void deleteFromBack(void) {
    struct Node *temp, *del;

    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    if (head->next == NULL) {
        free(head);
        head = NULL;
        printf("Last node deleted.\n");
        return;
    }

    temp = head;

    while (temp->next->next != NULL) {
        temp = temp->next;
    }

    del = temp->next;
    temp->next = NULL;
    free(del);

    printf("Last node deleted.\n");
}

void deleteFromPos(void) {
    struct Node *temp, *del;
    int n;

    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    printf("Enter the position: ");
    scanf("%d", &n);

    if (n < 1) {
        printf("Invalid position.\n");
        return;
    }

    if (n == 1) {
        del = head;
        head = head->next;
        free(del);

        printf("Node deleted.\n");
        return;
    }

    temp = head;

    for (int i = 1; i < n - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL || temp->next == NULL) {
        printf("Invalid position.\n");
        return;
    }

    del = temp->next;
    temp->next = del->next;
    free(del);

    printf("Node deleted.\n");
}

int main(void) {
    int c;

    while (1) {
        printf("\n\n--- SINGLY LINKED LIST ---\n");
        printf("1. Create\n");
        printf("2. Display\n");
        printf("3. Insert at beginning\n");
        printf("4. Insert at end\n");
        printf("5. Insert at position\n");
        printf("6. Delete from beginning\n");
        printf("7. Delete from end\n");
        printf("8. Delete from position\n");
        printf("9. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &c);

        switch (c) {
            case 1:
                createLinkedList();
                break;
            case 2:
                display();
                break;
            case 3:
                insertfront();
                break;
            case 4:
                insertback();
                break;
            case 5:
                insertSpecifiedPosition();
                break;
            case 6:
                deleteFromFront();
                break;
            case 7:
                deleteFromBack();
                break;
            case 8:
                deleteFromPos();
                break;
            case 9:
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    }
}
