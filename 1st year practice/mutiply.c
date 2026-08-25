#include <stdio.h>

int main() {
    int num1, num2, product; // Declare integer variables

    // Prompt the user to enter the first number
    printf("Enter the first number: ");
    // Read the first number from the user and store it in num1
    scanf("%d", &num1);

    // Prompt the user to enter the second number
    printf("Enter the second number: ");
    // Read the second number from the user and store it in num2
    scanf("%d", &num2);

    // Perform the multiplication
    product = num1 * num2;

    // Display the result
    printf("The product of %d and %d is %d\n", num1, num2, product);

    return 0; // Indicate successful program execution
}
