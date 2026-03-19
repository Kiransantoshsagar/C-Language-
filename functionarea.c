# include <stdio.h>
void circlearea();//fun declaration
void trianglearea();
int main()
{
    int ch,ct;
    while(1){
    printf("\n1.Area of circle. \n2.Area of triangle");
    printf("\nEnter the choise:");
    scanf("%d",&ch);

    switch(ch)
    {
        case 1:
        circlearea();//function callimng
        break;

        case 2:
        trianglearea();
        break;
        
    }
    printf("\nDo you want to continue press 1");
    scanf("%d",&ct);
    if(ct!=1){
        break;
    }
    printf("\n**********thank you***********");
}
}//end main

void circlearea()
{
    float radius, area;
    printf("Enter the radius of circle:");
    scanf("%f",&radius);
    area=3.14* radius* radius;
    printf("the total area of cicle is:%f",area);
}

void trianglearea()
{
    float height, base, area;
    printf("Enter the base and height of traiangle:");
    scanf("%f%f",&base,&height);
    area=0.5*base*height;
    printf("the total area of triangle is:%f",area);
}

