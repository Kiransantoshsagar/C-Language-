# include <stdio.h>
int main()
{
	int ch,ct;
	float radius,base,height,carea,tarea,rearea;
	
	menu:
	printf("\n*****************Menu*****************");
	printf("\n1. Area of circle \n2. Area of triangle \n3. area of rectangle");
	printf("Enter Your choise:");
	scanf("%d",&ch);
	
	if(ch==1)
	{
		printf("\nEnter Radius of circle:");
		scanf("%f",&radius);
		carea = 3.14* radius * radius;
		printf("\nArea of circle:%f",carea);
	}
	else if(ch==2)
	{
		printf("\nEnter the base and height:");
		scanf("%f",&base,&height);
		tarea = 0.5* base * height;
		printf("\nArea of triangle:%f",tarea);
	}
	else if (ch==3)
	{
		printf("\nEnter the base and height:");
		scanf("%f",&base,&height);
		rearea = base* height;
		printf("\nArea of rectangle:%f",rearea);
	}
   printf("\ndo you want to continue: then press 1 and 0 to exit:");
   scanf("%d",&ct);
   if(ch==1)
   {
   	goto menu;
   }
return 0;	
}
