#include <stdio.h>

int main()
{
    int a[50], i, j, n, temp, swapped;

    printf("Enter the number of elements (1-50):\n");
    if (scanf("%d", &n) != 1 || n < 1 || n > 50) {
        printf("Invalid size\n");
        return 1;
    }

    printf("Enter the array elements:\n");
    for (i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            printf("Invalid element\n");
            return 1;
        }
    }

    for (i = 0; i < n - 1; i++) {
        swapped = 0;
        for (j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
                swapped = 1;
            }
        }
        if (!swapped)
            break;   // already sorted
    }

    printf("Sorted: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");

    return 0;
}
