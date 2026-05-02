#include <stdio.h>
#include <math.h>

int main() {
    int choice;

    do {
        printf("\n--- MENU ---\n");
        printf("1: Check Perfect Square\n");
        printf("2: Check Divisible by 3 & 5\n");
        printf("3: Swap Two Numbers\n");
        printf("4: Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: {
                int a;
                printf("Enter the number: ");
                scanf("%d", &a);
                int root = (int) sqrt(a);
                if(root * root == a) {
                    printf("%d is a perfect square number.\n", a);
                } else {
                    printf("%d is not a perfect square number.\n", a);
                }
                break;
            }

            case 2: {
                int b;
                printf("Enter the number: ");
                scanf("%d", &b);
                if(b % 3 == 0 && b % 5 == 0) {
                    printf("%d is divisible by both 3 and 5.\n", b);
                } else {
                    printf("%d is not divisible by both 3 and 5.\n", b);
                }
                break;
            }

            case 3: {
                int x, y, temp;
                printf("Enter two numbers: ");
                scanf("%d %d", &x, &y);
                printf("Before swap: x = %d, y = %d\n", x, y);
                temp = x;
                x = y;
                y = temp;
                printf("After swap: x = %d, y = %d\n", x, y);
                break;
            }

            case 4:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Please enter 1, 2, 3, or 4.\n");
        }

    } while(choice != 4);  // loop continues until user chooses Exit

    return 0;
}
