#include <stdio.h>
#include <math.h>

int main()
{
    int choice;
    float r, l, b, side, base, height;

    while(1)
    {
        printf("\n------ GEOMETRIC CALCULATOR ------\n");
        printf("1. Area of Circle\n");
        printf("2. Circumference of Circle\n");
        printf("3. Radius of Circle (from Area)\n");
        printf("4. Area of Triangle\n");
        printf("5. Side of Triangle (Equilateral)\n");
        printf("6. Side of Square (from Area)\n");
        printf("7. Area of Square\n");
        printf("8. Length of Rectangle\n");
        printf("9. Breadth of Rectangle\n");
        printf("10. Area of Rectangle\n");
        printf("11. Perimeter of Rectangle\n");
        printf("12. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter radius: ");
                scanf("%f", &r);
                printf("Area of Circle = %.2f\n", 3.14 * r * r);
                break;

            case 2:
                printf("Enter radius: ");
                scanf("%f", &r);
                printf("Circumference = %.2f\n", 2 * 3.14 * r);
                break;

            case 3:
                printf("Enter area of circle: ");
                scanf("%f", &r);
                printf("Radius = %.2f\n", sqrt(r / 3.14));
                break;

            case 4:
                printf("Enter base and height: ");
                scanf("%f %f", &base, &height);
                printf("Area of Triangle = %.2f\n", 0.5 * base * height);
                break;

            case 5:
                printf("Enter area of equilateral triangle: ");
                scanf("%f", &r);
                printf("Side = %.2f\n", sqrt((4 * r) / sqrt(3)));
                break;

            case 6:
                printf("Enter area of square: ");
                scanf("%f", &r);
                printf("Side = %.2f\n", sqrt(r));
                break;

            case 7:
                printf("Enter side of square: ");
                scanf("%f", &side);
                printf("Area of Square = %.2f\n", side * side);
                break;

            case 8:
                printf("Enter area and breadth: ");
                scanf("%f %f", &r, &b);
                printf("Length = %.2f\n", r / b);
                break;

            case 9:
                printf("Enter area and length: ");
                scanf("%f %f", &r, &l);
                printf("Breadth = %.2f\n", r / l);
                break;

            case 10:
                printf("Enter length and breadth: ");
                scanf("%f %f", &l, &b);
                printf("Area of Rectangle = %.2f\n", l * b);
                break;

            case 11:
                printf("Enter length and breadth: ");
                scanf("%f %f", &l, &b);
                printf("Perimeter of Rectangle = %.2f\n", 2 * (l + b));
                break;

            case 12:
                printf("Thank you! Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }
}