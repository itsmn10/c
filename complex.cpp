#include <stdio.h>

// Define a structure for complex numbers
struct Complex {
    float x; // Real part
    float y; // Imaginary part
};

int main() {
    struct Complex c1, c2, c3;

    printf("Enter the real and imaginary part of first number: ");
    scanf("%f%f", &c1.x, &c1.y);

    printf("Enter the real and imaginary part of second number: ");
    scanf("%f%f", &c2.x, &c2.y);

    // Multiplication logic (your math is perfectly correct!)
    c3.x = (c1.x * c2.x - c1.y * c2.y);
    c3.y = (c1.x * c2.y + c1.y * c2.x);

    // Display the result
    // Added a check so it prints nicely if the imaginary part is negative (e.g., 5 - i3 instead of 5 + i-3)
    if (c3.y >= 0) {
        printf("Product of two numbers = %.2f + i%.2f\n", c3.x, c3.y);
    } else {
        printf("Product of two numbers = %.2f - i%.2f\n", c3.x, -c3.y);
    }

    return 0;
}
