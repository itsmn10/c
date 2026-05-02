#include<stdio.h>

int main(){
	float s,u,t,a;
	printf("Enter values of s,a and t:");
	scanf("%f %f %f",&s,&a,&t);
	u=(s-(0.5*a*t*t))/t;
	printf("u=%.2f",u);
  return 0;
  }

