#include<stdio.h>
int main (){
    int a;
    float b;
    printf("Enter an integer and float : ");
    scanf("%d %f",&a,&b);
    printf("You entered : %d and %f\n",a,b);
    printf("%+2d %2f\n",a,b);
    printf("%-2d %5.2f\n",a,b);
    return 0;
}