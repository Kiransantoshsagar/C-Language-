#include<stdio.h>

int main()
{
    int ch1, ch2, ct;
    int total = 0;
    int cnt = 0;
    float cgst, sgst, finaltotal;

mainmenu:
    printf("\n1-Starters\n2-Veg Menu\n3-Exit");
    printf("\nEnter your choice: ");
    scanf("%d", &ch1);

    // -------- STARTERS --------
    if(ch1 == 1)
    {
    starter:
        printf("\n***** STARTERS *****");
        printf("\n1-s1:100 \n2-s2:150 \n3-s3:200");
        printf("\nEnter your choice: ");
        scanf("%d", &ch2);

        if(ch2 == 1)
            total += 100;
        else if(ch2 == 2)
            total += 150;
        else if(ch2 == 3)
            total += 200;
        else
            printf("\nInvalid choice!");

        if(ch2 >= 1 && ch2 <= 3)
        {
            cnt++;
            printf("\nOrder received...");
        }

        printf("\nAdd more starters? (1-Yes / 0-No): ");
        scanf("%d", &ct);

        if(ct == 1)
            goto starter;
    }

    // -------- VEG MENU --------
    else if(ch1 == 2)
    {
    vegmenu:
        printf("\n***** VEG MENU *****");
        printf("\n1-v1:200 \n2-v2:250 \n3-v3:300");
        printf("\nEnter your choice: ");
        scanf("%d", &ch2);

        if(ch2 == 1)
            total += 200;
        else if(ch2 == 2)
            total += 250;
        else if(ch2 == 3)
            total += 300;
        else
            printf("\nInvalid choice!");

        if(ch2 >= 1 && ch2 <= 3)
        {
            cnt++;
            printf("\nOrder received...");
        }

        printf("\nAdd more veg items? (1-Yes / 0-No): ");
        scanf("%d", &ct);

        if(ct == 1)
            goto vegmenu;
    }

    // -------- EXIT --------
    else if(ch1 == 3)
    {
        goto bill;
    }

    else
    {
        printf("\nInvalid main menu choice!");
    }

    printf("\nOrder more from main menu? (1-Yes / 0-No): ");
    scanf("%d", &ct);

    if(ct == 1)
        goto mainmenu;


// -------- BILL --------
bill:
    if(cnt > 0)
    {
        cgst = total * 0.06;
        sgst = total * 0.06;
        finaltotal = total + cgst + sgst;

        printf("\n\n----- BILL -----");
        printf("\nTotal: %d", total);
        printf("\nCGST: %.2f", cgst);
        printf("\nSGST: %.2f", sgst);
        printf("\nFinal Total: %.2f", finaltotal);
    }
    else
    {
        printf("\nNo items ordered.");
    }

    return 0;
}