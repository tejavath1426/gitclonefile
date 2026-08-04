#include <stdio.h>

int main() {
    int num1, num2, sum;

    // Request input from the user
    printf("Enter two integers: ");
    
    // Store the inputs into variables
    scanf("%d %d", &num1, &num2);

    // Calculate the sum using the addition operator
    sum = num1 + num2;

    // Display the result
    printf("%d + %d = %d\n", num1, num2, sum);

    return 0;
}
