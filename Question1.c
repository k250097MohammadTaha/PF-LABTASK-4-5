#include<stdio.h>

int main(){
	int num1;
	int num2;
	int num3;
	
	printf("Enter number 1 :");
	scanf("%d", &num1);
	printf("Enter number 2 :");
	scanf("%d", &num2);
	printf("Enter number 3 :");
	scanf("%d", &num3);
	
	if (num1>num2 && num1>num3){
	  if(num2<num1 && num2>num3){
	    printf("Number 2 is second largest");} 
		
	  else if(num3<num1 && num3>num2){
	    printf("Number 3 is second largest");}}
	    
	else if(num2>num1 && num2>num3){
	
	
	  if (num1<num2 && num1>num3){
	     printf("NUmber 1 is second largest");
		 } }
	  else if(num3<num2 && num3>num1){
	     printf("Number 3 is second largest");
	}
		
    else if(num3>num1 && num3>num2){
	  if (num1<num3 && num1>num2){
	     printf("NUmber 1 is second largest");
		 } 
	  else if(num2<num3 && num2>num1){
	     printf("Number 2 is second largest");
		 }}	
	return 0;	  	  
}   