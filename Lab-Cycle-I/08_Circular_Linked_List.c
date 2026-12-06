#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

// INSERT FRONT
void insert_front()
{
    struct node *newnode, *temp;

    newnode = malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    if(head == NULL)
    {
        head = newnode;
        newnode->next = head;
    }
    else
    {
        temp = head;

        while(temp->next != head)
            temp = temp->next;

        newnode->next = head;
        temp->next = newnode;
        head = newnode;
    }
}

// INSERT BACK
void insert_back()
{
    struct node *newnode, *temp;

    newnode = malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    if(head == NULL)
    {
        head = newnode;
        newnode->next = head;
    }
    else
    {
        temp = head;

        while(temp->next != head)
            temp = temp->next;

        temp->next = newnode;
        newnode->next = head;
    }
}

// INSERT AT POSITION
void insert_pos()
{
    struct node *newnode, *temp;
    int pos, i;

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos < 1)
    {
        printf("Invalid position");
        return;
    }

    if(pos == 1)
    {
        insert_front();
        return;
    }

    newnode = malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    temp = head;

    if(head == NULL)
    {
        printf("Invalid position");
        free(newnode);
        return;
    }

    for(i = 1; i < pos-1 && temp->next != head; i++)
        temp = temp->next;

    if(i != pos-1)
    {
        printf("Invalid position");
        free(newnode);
        return;
    }

    newnode->next = temp->next;
    temp->next = newnode;
}

// DELETE FRONT
void delete_front()
{
    struct node *temp, *last;

    if(head == NULL)
    {
        printf("List is empty");
    }
    else if(head->next == head)
    {
        free(head);
        head = NULL;
    }
    else
    {
        temp = head;
        last = head;

        while(last->next != head)
            last = last->next;

        head = head->next;
        last->next = head;

        free(temp);
    }
}

// DELETE BACK
void delete_back()
{
    struct node *temp, *prev;

    if(head == NULL)
    {
        printf("List is empty");
    }
    else if(head->next == head)
    {
        free(head);
        head = NULL;
    }
    else
    {
        temp = head;

        while(temp->next != head)
        {
            prev = temp;
            temp = temp->next;
        }

        prev->next = head;
        free(temp);
    }
}

// DELETE AT POSITION
void delete_pos()
{
    struct node *temp, *prev;
    int pos, i;

    if(head == NULL)
    {
        printf("List is empty");
        return;
    }

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos < 1)
    {
        printf("Invalid position");
        return;
    }

    if(pos == 1)
    {
        delete_front();
        return;
    }

    temp = head;

    for(i = 1; i < pos && temp->next != head; i++)
    {
        prev = temp;
        temp = temp->next;
    }

    if(i != pos)
    {
        printf("Invalid position");
        return;
    }

    prev->next = temp->next;
    free(temp);
}

// DISPLAY
void display()
{
    struct node *temp;

    if(head == NULL)
    {
        printf("List is empty");
        return;
    }

    temp = head;

    do
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    while(temp != head);

    printf("HEAD");
}

// MAIN FUNCTION
int main()
{
    int ch;

    while(1)
    {
        printf("\\n\\n1.Insert Front");
        printf("\\n2.Insert Back");
        printf("\\n3.Insert Position");
        printf("\\n4.Delete Front");
        printf("\\n5.Delete Back");
        printf("\\n6.Delete Position");
        printf("\\n7.Display");
        printf("\\n8.Exit");

        printf("\\nEnter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: insert_front(); break;
            case 2: insert_back(); break;
            case 3: insert_pos(); break;
            case 4: delete_front(); break;
            case 5: delete_back(); break;
            case 6: delete_pos(); break;
            case 7: display(); break;
            case 8: exit(0);
            default: printf("Invalid choice");
        }
    }

    return 0;
}
