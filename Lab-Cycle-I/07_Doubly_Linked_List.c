#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev;
    struct Node *next;
};

struct Node *head = NULL;

void insertAtFront(int val) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    n->data = val;
    n->prev = NULL;
    n->next = head;
    if (head != NULL)
        head->prev = n;
    head = n;
}

void insertAtEnd(int val) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    struct Node *temp;
    n->data = val;
    n->next = NULL;
    if (head == NULL) {
        n->prev = NULL;
        head = n;
        return;
    }
    temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = n;
    n->prev = temp;
}

void insertAtPos(int val, int pos) {
    struct Node *n, *temp;
    int i;
    if (pos == 1) { insertAtFront(val); return; }
    temp = head;
    for (i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;
    if (temp == NULL) { printf("Position out of range.\n"); return; }
    n = (struct Node *)malloc(sizeof(struct Node));
    n->data = val;
    n->next = temp->next;
    n->prev = temp;
    if (temp->next != NULL)
        temp->next->prev = n;
    temp->next = n;
}

void deleteAtFront() {
    struct Node *temp;
    if (head == NULL) { printf("List is empty.\n"); return; }
    temp = head;
    head = head->next;
    if (head != NULL) head->prev = NULL;
    printf("Deleted: %d\n", temp->data);
    free(temp);
}

void deleteAtEnd() {
    struct Node *temp;
    if (head == NULL) { printf("List is empty.\n"); return; }
    temp = head;
    while (temp->next != NULL)
         temp = temp->next;
    printf("Deleted: %d\n", temp->data);
    if (temp->prev != NULL)
         temp->prev->next = NULL;
    else
         head = NULL;
    free(temp);
}

void deleteAtPos(int pos) {
    struct Node *temp;
    int i;
    if (head == NULL) { printf("List is empty.\n"); return; }
    if (pos == 1) { deleteAtFront(); return; }
    temp = head;
    for (i = 1; i < pos && temp != NULL; i++)
        temp = temp->next;
    if (temp == NULL) { printf("Position out of range.\n"); return; }
    printf("Deleted: %d\n", temp->data);
    if (temp->prev != NULL) temp->prev->next = temp->next;
    if (temp->next != NULL) temp->next->prev = temp->prev;
    free(temp);
}

void display() {
    struct Node *temp;
    if (head == NULL) { printf("List is empty.\n"); return; }
    printf("Doubly Linked List: ");
    temp = head;
    while (temp != NULL) {
        printf("%d", temp->data);
        if (temp->next != NULL) printf(" <-> ");
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    int choice, val, pos;
    printf("\n** Doubly Linked List Operations **\n");
    while (1) {
        printf("\n1.Insert Front 2.Insert End 3.Insert Pos");
        printf("\n4.Delete Front 5.Delete End 6.Delete Pos");
        printf("\n7.Display 8.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice) {
             case 1:
                 printf("Enter value: "); scanf("%d", &val);
                 insertAtFront(val); display(); break;
             case 2:
                 printf("Enter value: "); scanf("%d", &val);
                 insertAtEnd(val); display(); break;
             case 3:
                 printf("Enter value: "); scanf("%d", &val);
                 printf("Enter position: "); scanf("%d", &pos);
                 insertAtPos(val, pos); display(); break;
             case 4: deleteAtFront(); display(); break;
             case 5: deleteAtEnd();    display(); break;
             case 6:
                 printf("Enter position: "); scanf("%d", &pos);
                 deleteAtPos(pos); display(); break;
             case 7: display(); break;
             case 8: printf("Exiting...\n"); return 0;
             default: printf("Invalid choice!\n");
        }
    }
    return 0;
}
