#include<stdio.h>

int main(){
	float percentage;
	printf("ENTER YOUR PERCENTAGE :");
	scanf("%f",&percentage);
	if(percentage>=80){
		printf("DISTINCTION");}

	
	 else if (65<=percentage && percentage <80){
		printf("FIRST DIVISION");}
	
	 else if (50<=percentage && percentage<65){
		printf("SECOND DIVISION");}
	
	 else if(40<=percentage && percentage<50){
		printf("THIRD DIVISION");}
	else{
		printf ("FAIL");
	}

  return 0;
  }

