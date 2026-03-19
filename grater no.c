# include <stdio.h>
int main()
{
	int num1;
	int num2;
	
	printf ("Enter the num1 value:");
	scanf("%d",&num1);
	
	printf("Enter the num2 value:");
	scanf("%d",&num2);
	
	if(num1>num2){
		printf("a is grater than b: %d",num1);
	}else{
		printf("b is grater than a:%d",num2);
	}
	return 0;
}
