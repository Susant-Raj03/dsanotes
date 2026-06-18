#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n1, n2;
    printf("enter n1 and n2\n");
    scanf("%d %d", &n1, &n2);

    int *A = (int *)malloc(n1 * sizeof(int));
    int *B = (int *)malloc(n2 * sizeof(int));
    int *C = (int *)malloc((n1 + n2) * sizeof(int));

    printf("array a elements in ascending order");

    for (int i = 0; i < n1; i++)
    {
        scanf("%d", &A[i]);
    }

    printf("array b elements in decending order");

    for (int i = 0; i < n2; i++)
    {
        scanf("%d", &B[i]);
    }

    int i = 0, j = n2 - 1, k = 0;

    while (i < n1 && j >= 0)
    {
        if (A[i] <= B[j])
            C[k++] = A[i++];
        else
            C[k++] = B[j--];
    }

    while (i < n1)
        C[k++] = A[i++];

    while (j >= 0)
        C[k++] = B[j--];
    printf("Final merged array is\n");
    for (int i = 0; i < n1 + n2; i++)
    {
        printf("%d ", C[i]);
    }

    free(A);
    free(B);
    free(C);

    return 0;
}
