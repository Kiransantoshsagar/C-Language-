# include <stdio.h>//header file
int main()//entry point
{
	//variable declaration 
	int emp_id;
	char emp_name[10];
	int basic_salary;
	int hra;
	int ta;
	int ma;
	int pf;
	int gross_salary;
	
	//enter inputs
	printf("Enter Emp id:");
	scanf("%d",&emp_id);
	
	printf("Enter Emp name:");
	scanf("%s",&emp_name);
	
	printf("Enter Basic Salary:");
	scanf("%d",&basic_salary);
	
	//calculation
	hra = basic_salary * 40/100;
	ta = basic_salary * 10/100;
	ma = basic_salary * 5/100;
	pf = basic_salary * 12/100;
	gross_salary = basic_salary + hra + ta + ma;
	
	//display
	printf("**********Employee Payment Slip**************");
	printf("\nEnter Emp id:%d",emp_id);
	printf("\nEnter Emp name:%s",emp_name);
	printf("\nEnter basic salary:%d",basic_salary);
	printf("\nEnter hra:%d",hra);
	printf("\nEnter ta:%d",ta);
	printf("\nEnter ma:%d",pf);
	printf("\nEnter gross salary:%d",gross_salary);
	printf("\n********Thank you**************************");
	
	
	return 0;
	
	
	
}
