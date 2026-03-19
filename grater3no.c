# include <stdio.h>
int main()
{
	int a;
	int b;
	int c;
	
	printf("Enter value of a:");
	scanf("%d",&a);
	
	printf("Enter value of b:");
	scanf("%d",&b);
	
	printf("Enter value of c:");
	scanf("%d",&c);
	
	if(a>b && a>c){
		printf("greter value is: %d",a);
	}else if(b>a && b>c){
		printf("grater value is: %d",b);
	}else{
		printf("greter value is: %d",c);
	}
	return 0;
}
