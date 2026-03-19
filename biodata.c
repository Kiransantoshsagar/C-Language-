#include <stdio.h>   // header file

int main()           // entry point
{
    // variable declaration
    int stu_id;
    char stu_name[10];
    int roll_no;

    // input
    printf("Enter student id: ");
    scanf("%d", &stu_id);

    printf("Enter student name: ");
    scanf("%s", stu_name);

    printf("Enter roll no: ");
    scanf("%d", &roll_no);

    // display
    printf("\nStudent ID: %d", stu_id);
    printf("\nStudent Name: %s", stu_name);
    printf("\nRoll No: %d", roll_no);

    return 0;
}

