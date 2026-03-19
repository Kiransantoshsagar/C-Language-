# include <stdio.h>
void adddata();//function declaration
void subdata();
void muldata();
void divdata();
int main()
{
    adddata();//function calling
    subdata();
    muldata();
    divdata();
    return 0;
}

void adddata()//function defination 
{
    int num1, num2, add;
    printf("\nenter the 2 num:");
    scanf("%d%d",&num1,&num2);
    add=num1+num2;
    printf("\nAddition %d to %d is:%d",num1,num2,add); 
}

void subdata()
{
    int num1,num2,sub;
    printf("\nEnter the any two numbers:");
    scanf("%d%d",&num1,&num2);
    sub=num1-num2;
    printf("\nThe subtraction of %d this %d num:%d",num1,num2,sub);
}

void muldata()
{
    int num1,num2,mul;
    printf("\nEnter the any two numbers:");
    scanf("%d%d",&num1,&num2);
    mul=num1*num2;
    printf("\nthe mul of %d nd %d is:%d",num1,num2,mul);
}

void divdata()
{
    int num1,num2,div;
    printf("\nEnter the any two numbers:");
    scanf("%d%d",&num1,&num2);
    div=num1/num2;
    printf("\nthe div of %d nd %d is:%d",num1,num2,div);
}