#include<stdio.h>

int main()
{
	double firstnumber, secondnumber,sum,difference,multiply,division;
	int option;
	char input;
	
	do{
	
	printf("Menu");
	printf("\n");
	printf("1. Addition");
	printf("\n");
	printf("2. Subtraction");
	printf("\n");
	printf("3. Multplication");
	printf("\n");
	printf("4. Division");
	printf("\n");
	
	
	printf("Enter first number");
	printf("\n");
	printf("%lf",&firstnumber);
	printf("\n");
	printf("Enter second number");
	printf("\n");
	printf("%lf",&secondnumber);
	printf("\n");
	printf("which operation did you want to operate ?");
	printf("\n");
	printf("choose an option from menu");
	scanf("%d",&option);

	
	switch(option)
	{
		case 1:
		     printf("\n");
			 sum= firstnumber + secondnumber;
			 printf("sum = %lf", sum);
			 printf("\n");
			 break;
		case 2:
			 printf("\n");
			 difference = firstnumber - secondnumber;
			 printf("difference = %lf", difference);
			 printf("\n");
			 break;
		case 3:
			 printf("\n");
			 multiply = firstnumber - secondnumber;
			 printf("multiply = %lf", multiply);
			 printf("\n");
			 break;
		case 4:	 
			 printf("\n");
			 division = firstnumber - secondnumber;
			 printf("division = %lf", division);
			 printf("\n");
			 break;
			 
			 default:
			 	printf("\n");
			 	printf("option not available");
			 }
			 
			 printf("\n");
			 printf("Do you want to continue??");
			 printf("\n");
			 printf("press y for continue and any other key for exit..");
			 printf("\n");
			 scanf("% c",&input);
				 	
	} while(input=='y'|| input=='Y');
	return 0;
}
