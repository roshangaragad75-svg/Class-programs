// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    printf("How many numbers? ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid count.\n");
        return 1;
    }

    double *arr = malloc((size_t)n * sizeof(double));
    if (arr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    double sum = 0.0;
    for (int i = 0; i < n; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%lf", &arr[i]);
        sum += arr[i];
    }

    printf("Average: %.2f\n", sum / n);

    free(arr);
    return 0;
}
