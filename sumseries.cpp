//WAP IN C TO COMPUTE THE FOLLOWING MAIN PROGRAM ASK USER FOR X AND DISPLAY THE SUM = 1+X+X2/...
// |TERM|>0.001 USE RECURSIVE FUNCTION TO COMPUTE SUM
#include <stdio.h>
#include <math.h>

double series(double x, int n, double term)
{
    if (fabs(term) <= 0.001)
        return 0;
    return term + series(x, n + 1, term * x / (n + 1));
}

int main()
{
    double x, sum;
    printf("Enter value of x: ");
    scanf("%lf", &x);
    sum = series(x, 0, 1);
    printf("Sum = %.6lf\n", sum);

    return 0;
}
