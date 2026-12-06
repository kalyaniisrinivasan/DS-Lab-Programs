#include <stdio.h>
#include <stdlib.h>

int insert(int a[], int n) {
    int e, p;

    printf("Enter the element to be inserted: ");
    scanf("%d", &e);

    printf("Enter the position where you want to insert: ");
    scanf("%d", &p);

    if (p < 1 || p > n + 1 || n >= 100) {
        printf("Invalid position or array is full!\n");
        return n;
    }

    for (int i = n; i >= p; i--) {
        a[i] = a[i - 1];
    }

    a[p - 1] = e;
    n++;

    printf("Element inserted!\n");
    return n;
}

int delete(int a[], int n) {
    int p;

    if (n == 0) {
        printf("Array is empty!\n");
        return n;
    }

    printf("Enter the position of the element to be deleted: ");
    scanf("%d", &p);

    if (p < 1 || p > n) {
        printf("Invalid position!\n");
        return n;
    }

    for (int i = p - 1; i < n - 1; i++) {
        a[i] = a[i + 1];
    }

    n--;
    printf("Element deleted!\n");
    return n;
}

void display(int a[], int n) {
    printf("The array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

void search(int a[], int n) {
    int s;
    int flag = 0;

    printf("Enter the element to search: ");
    scanf("%d", &s);

    for (int i = 0; i < n; i++) {
        if (a[i] == s) {
            flag = 1;
            break;
        }
    }

    if (flag == 0) {
        printf("Element not found!\n");
    } else {
        printf("Element found!\n");
    }
}

void exitLoop(void) {
    printf("Out of the loop now!\n");
    exit(0);
}

int main(void) {
    int c, n;
    int a[100];

    printf("Enter the limit of the array: ");
    scanf("%d", &n);

    if (n < 0 || n > 100) {
        printf("Invalid array size!\n");
        return 1;
    }

    printf("Enter the array: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    while (1) {
        printf("\n\n1. Insertion\n2. Deletion\n3. Display\n");
        printf("4. Search an element in array\n5. Exit\n");
        printf("Enter the choice: ");
        scanf("%d", &c);

        switch (c) {
            case 1:
                n = insert(a, n);
                break;

            case 2:
                n = delete(a, n);
                break;

            case 3:
                display(a, n);
                break;

            case 4:
                search(a, n);
                break;

            case 5:
                exitLoop();
                break;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
