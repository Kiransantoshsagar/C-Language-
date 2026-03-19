# include <stdio.h>
int main()
{
	int age;
    char name[10];
	printf("Enter your name:");
	scanf("%s",&name);
	printf("Enter your age:");
	scanf("%d",&age);
	if ((age==0)||(age==-10)||(age!=100))
	{
		printf("This is not valid");
	}else{
		printf("age is valid");
	}
	return 0;
}
