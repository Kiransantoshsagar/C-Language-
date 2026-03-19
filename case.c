# include <stdio.h>
int main()
{
    int ip;
    int a;
    int b;
    int choise;
    menu:
    printf(" 1.add\n 2.Sub\n 3.Mul\n 4.div\n 5.exit ");
    scanf("%d",&ip);

    switch(ip)
    {
          case 1:{
            printf("Enter 2 number to perform Addition");
            scanf("%d %d",&a,&b);
            printf("Addition is: %d\n",a+b);
            break;
          }
          case 2:{
            printf("Enter 2 number to perform Subtraction");
            scanf("%d %d",&a,&b);
            if(a>0 && b>0)
            {
            	printf("Subtraction igccs: %d\n",a-b);
			}
			else
			{
				printf("Dont multiply by 0\n");
			}
            
            break;
          }
          case 3:{
            printf("Enter 2 number to perform Multiplication");
            scanf("%d %d",&a,&b);
            printf("Multiplication is: %d\n",a*b);
            break;
          }
          case 4:{
            printf("Enter 2 number to perform Division");
            scanf("%d %d",&a,&b);
            if(b>0)
            {
            printf("Division is: %d\n",a/b);
            }
            else
            {
                 printf("Dont multiply by 0");
            }
           
            break;
          }
          case 5:{
            printf("Exit*******Thank you********");
            return 0;
            break;
          }
          default:{
            printf("Invalid ip :");
          }

    }
    
    return 0;
}
