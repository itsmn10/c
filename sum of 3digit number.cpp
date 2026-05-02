#include<stdio.h>

int main(){
	int num,sum,d1,d2,d3;
	printf("Enter 3-digit number:");
	scanf("%d",&num);
	d1=(num/100);
	d2=(num/10)%10;
	d3=num%10;
	sum=d1+d2+d3;
	printf("sum of digits:%d",sum);
  return 0;
  }

