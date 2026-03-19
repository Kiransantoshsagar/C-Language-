# include <stdio.h> //header file
int main() //entery point
{
      //variable declaration 
      float radius;
      float area_of_circle;
      
      //inputs
      printf("Enter the radius:");
      scanf("%f",&radius);
      
      //calculation 
      area_of_circle = 3.14 * radius * radius;
      
      //display
      printf("\nEnter the radius: %f",radius);
      printf("\nArea of cirle is: %f",area_of_circle);
      
      return 0;
}
