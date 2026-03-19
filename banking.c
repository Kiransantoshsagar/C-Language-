# include <stdio.h>
# include <string.h>
int main()
{
    int choice,account=1000,amount,withdraw,balance,month,loan,total_balance;
    char name[20],pass[10],name1[20],pass1[10];
    float fix, rate =12 ,intrest,accbal,loan_amt,intrest2,payable;
    printf("\nBanking Application");
    menu:
    printf("\nmenu:");
    printf("\n1.Create Acoount");
    printf("\n2.Daposite");
    printf("\n3.With draw");
    printf("\n4.Fixed");
    printf("\n5.Loan");
    printf("\n6.Check Aavailable Balance");
    printf("\n7.Exit");
    printf("\nEnter Your Choise:");
    scanf("%d",&choice);
    
    switch(choice)
    {
        case 1:
        {
        printf("\nEnter your datails");
        printf("\nEnter username:");
        scanf("%s",&name); //name 
        printf("\nEnter password:");
        scanf("%s",&pass);//pass
        printf("\nUsername: %s",name);
        printf("\npassword: %s",pass);
        break;
        }
        
        case 2:
        {
            printf("\ndeposit money");
            printf("\nEnter username:");
            scanf("%s",&name1);//name1
            printf("\nEnter password:");
            scanf("%s",&pass1);//pass1
            if (strcmp(name , name1) == 0 && strcmp(pass , pass1) == 0)
            {
                printf("\nEnter amount:");
                scanf("%d",&amount);                                           //amount
                printf("\nAmount Deposited");
                printf("\naccount balance %d", amount + account);
            }
            else
                printf("\nInvalid Credential");
            break;
        }
        case 3:
        {
            printf("\nWithdraw money");
            printf("\nEnter username:");
            scanf("%s",&name1);//name1
            printf("\nEnter password:");
            scanf("%s",&pass1);//pass1
            if (strcmp(name , name1) == 0 && strcmp(pass , pass1) == 0)
            {
                printf("Enter the amount of with draw");
                scanf("%d",&withdraw);
                if(withdraw==amount)
                {
                     printf("\nBank account should hold at least 2000 ru");
                }
                else if(withdraw > amount)
                {
                     printf("\nIfficient balance in account");
                }
                else
                {
                    balance = amount - withdraw;
                    printf("\nBalance is account is: %d",balance);
                }
            }
            else 
            {
                printf("Invalid Credential");
            }
        }
        case 4:
        {
            printf("\nFixed money");
            printf("\nEnter username:");
            scanf("%s",&name1);//name1
            printf("\nEnter password:");
            scanf("%s",&pass1);//pass1
            if (strcmp(name , name1) == 0 && strcmp(pass , pass1) == 0)
            {
                printf("\nWelcome to fixing amount section:");
                printf("\nEnter the amount you want to fix:");
                scanf("%f",&fix);
                printf("\n the rate of intrest is 12 percent");
                printf("\n Intrest on one month fixing will be:%.2f",fix * rate * (1/12.0)/100);
                printf("\n Intrest on two month fixing will be:%.2f",fix * rate * (2/12.0)/100);
                printf("\n Interst on three month fixing will be:%.2f",fix * rate * (6/12.0)/100);
                printf("\n Intrest on four month fixing will be:%.2f",fix * rate* (12/12.0)/100);
                printf("\n Enter the month for which u want to fix the amount:");
                scanf("%d",&month);
                intrest = fix * rate * (month/12.0)/100;
                fix+=intrest;
                printf("\n the amount will become %f after %d month by 12 percent intrest",fix,month);
            }
            else
            {
                printf("Invalid credential");
            }
            break;
        }
        case 5:
        {
            printf("\nWelcome to  loan section of bank");
            printf("\nEnter your username:");
            scanf("%s", &name1);
            printf("\nPassword:");
            scanf("%s", &pass1);
            if (strcmp(name , name1) == 0 && strcmp(pass , pass1) == 0)
            {
                if (accbal <=2000)
                {
                    printf("\nYou cant get the loan from the bank as the balance is insufficient");
                }
                else
                {
                    float accbal2 = accbal;
                    printf("\nWelcome to loan section:");
                    printf("\nEnter the month for which u want to take the loan:");
                    scanf("%d",&loan);
                    loan_amt = accbal2 * 70 / 100.0;
                    intrest2 = (loan_amt * 12 *  loan) / (12.0 * 100);
                    payable = loan_amt + intrest2;
                    printf("\n Your account balace is :", accbal);
                    printf("\nYou will get loan of %f on %f account balance for %d months", loan_amt, accbal2, fix );
                    printf("\nYour payable amount will be : %f", payable);
                }
            }
            else
            {
                printf("Invalid Credintial");
            }
            break;
        }
        case 6:
        {
            printf("\nCheck balance of your account here:");
            printf("\nWelcome to deposit the money in bank");
            printf("\nEnter your username:");
            scanf("%s", &name1);
            printf("\nPassword:");
            scanf("%s", &pass1);
            if (strcmp(name , name1) == 0 && strcmp(pass , pass1) == 0)
                {
                    total_balance =  accbal;
                    printf("\nYour current account balance is :%d", total_balance);
                }
            else
                {
                    printf("\nInvalid credentials");
                }

                break;
        }
        case 7:
        {
               printf("\nThankyou for using application:");
               return 0;
        }
        default: 
        {
        printf("\nInvalid Input");
        break;
        }
            
    }
        
        
        goto menu;
        return 0;
}
  
    


