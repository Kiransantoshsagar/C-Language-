# include <stdio.h> //header file
int main()//entery point 
{
 //variable declarartion
 int num1, num2;
 int total;
 
 //inputs 
 printf("Enter the num1:");
 scanf("%d",&num1);
 
 printf("Enter the num2:");
 scanf("%d",&num2);
 
 //calculation
 total = num1 + num2;

 // display 
printf ("\nValue of num1: %d",num1);
printf("\nValue of num2: %d",num2);
printf("\ntotal is: %d",total);
 
 return 0;
}
