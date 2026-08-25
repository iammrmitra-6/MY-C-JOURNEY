#include <stdio.h>

int main() {
    int n;

    printf("Enter the number of elements in the arrays: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid array size.\n");
        return 1;
    }

    int arr1[n], arr2[n], sum[n];

    printf("\nEnter elements of the first array:\n");
    for (int i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr1[i]);
    }

    printf("\nEnter elements of the second array:\n");
    for (int i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr2[i]);
    }

    // Calculate sum of corresponding elements of arr1 and arr2
    for (int i = 0; i < n; i++) {
        sum[i] = arr1[i] + arr2[i];
    }

    // Print the resulting sum array
    printf("\nThe sum of the two arrays is:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", sum[i]);
    }
    printf("\n");

    return 0;
}
