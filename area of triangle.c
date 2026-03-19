# include <stdio.h> //header file 
int main() //entry point 
{
 //variable declaration
 int base;
 int height;
 int area_of_triangle;
 
 //input
 printf("Enter Base:");
 scanf("%d",&base);
 
 printf("Enter Height:");
 scanf("%d",&height);
 
 //calculation
 area_of_triangle = (base * height) / 2;

 
 //display
 printf("\nEnter base: %d",base);
 printf("\nEnter Height: %d",height);
 printf("\narea of triangle:%d",area_of_triangle);
 
 return 0;
}
