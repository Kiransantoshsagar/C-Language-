# include<stdio.h>
int main()
{
  int num;
  int fact = 1;
  int i;
  printf("Enter the number:");
  scanf("%d",&num);

  for( i=1;i<=num;i++)
  {
    fact=fact*i;
  }
  printf("\nFactorial of number is %d ",num,fact);
    return 0;
}