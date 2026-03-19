# include <stdio.h>
void circlearea(float);//fun declaration
void trianglearea(float,float);//with argument 
int main()
{
    float radius;
    float base, height;
    int ch,ct;
    while(1){
    printf("\n1.Area of circle. \n2.Area of triangle");
    printf("\nEnter the choise:");
    scanf("%d",&ch);

    switch(ch)
    {
        case 1:
        printf("Enter the radius of circle:");
        scanf("%f",&radius);
        circlearea(radius);//function callimng with argument
        break;

        case 2:
        printf("Enter the base and height of traiangle:");
        scanf("%f%f",&base,&height);
        trianglearea(base,height);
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

void circlearea(float radius)
{
    float  area;
    area=3.14* radius* radius;
    printf("the total area of cicle is:%f",area);
}

void trianglearea(float base, float height)
{
    float area;
    area=0.5*base*height;
    printf("the total area of triangle is:%f",area);
}

