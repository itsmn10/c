#include <stdio.h>
#include <math.h> // Required for log10()

int main() {
    double h_concentration, ph_value;

    // 1. Input the concentration
    printf("Enter the H+ ion concentration: ");
    if (scanf("%lf", &h_concentration) != 1) {
        printf("Invalid input. Please enter a number.\n");
        return 1;
    }

    // 2. Validate input (Concentration must be > 0)
    if (h_concentration <= 0) {
        printf("Error: Concentration must be greater than zero.\n");
    } else {
        // 3. Apply the formula: pH = -log10(H+)
        ph_value = -log10(h_concentration);

        // 4. Print the result
        printf("The pH value is: %.2f\n", ph_value);
        
        // Optional: Check acidity
        if (ph_value < 7.0) {
            printf("The solution is Acidic.\n");
        } else if (ph_value > 7.0) {
            printf("The solution is Basic.\n");
        } else {
            printf("The solution is Neutral.\n");
        }
    }

    return 0;
}