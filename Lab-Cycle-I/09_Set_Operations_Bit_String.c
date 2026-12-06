#include <stdio.h>

int main() {
    int a[20], b[20];
    int u[20], inter[20], diff_ab[20], diff_ba[20];
    int n, i;

     printf("Enter the size of the universal set: ");
     scanf("%d", &n);

     printf("Enter bit string of set A (space-separated 0s and 1s):\n");
     for (i = 0; i < n; i++)
         scanf("%d", &a[i]);

     printf("Enter bit string of set B (space-separated 0s and 1s):\n");
     for (i = 0; i < n; i++)
         scanf("%d", &b[i]);

     for (i = 0; i < n; i++) {
         u[i]       = (a[i] == 1 || b[i] == 1)            ? 1 : 0;
         inter[i]   = (a[i] == 1 && b[i] == 1)            ? 1 : 0;
         diff_ab[i] = (a[i] == 1 && b[i] == 0)            ? 1 : 0;
         diff_ba[i] = (b[i] == 1 && a[i] == 0)            ? 1 : 0;
     }

    printf("\nUnion (A U B)      : ");
    for (i = 0; i < n; i++) printf("%d ", u[i]);

    printf("\nIntersection (A^B) : ");
    for (i = 0; i < n; i++) printf("%d ", inter[i]);

    printf("\nDifference (A - B) : ");
    for (i = 0; i < n; i++) printf("%d ", diff_ab[i]);
    printf("\nDifference (B - A) : ");
    for (i = 0; i < n; i++) printf("%d ", diff_ba[i]);

    printf("\n");
    return 0;
}
