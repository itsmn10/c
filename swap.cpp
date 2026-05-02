#include <stdio.h>

int main() {
    int a, b;
    int *pa, *pb, pc;
    
    printf("Enter first number (a): ");
    scanf("%d", &a);
    
    printf("Enter second number (b): ");
    scanf("%d", &b);
    
    printf("\nBefore swapping:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    
    // Assign addresses to pointers
    pa = &a;
    pb = &b;
    
    // Swap using pointers
    pc = *pa;    // Store value at address pa in pc
    *pa = *pb;   // Copy value at address pb to address pa
    *pb = pc;    // Copy pc to address pb
    
    printf("\nAfter swapping:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    
    return 0;
}
