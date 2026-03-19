#include <stdio.h>

int main()
{
    int rooms[3][3];
    int price[3] = {1000, 2000, 3000};
    int floor, room, days;
    int total;
    int i, j;

    // Initialize all rooms as Available (0)
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            rooms[i][j] = 0;
        }
    }

    printf("===== HOTEL ROOM BOOKING SYSTEM =====\n");

    // Display rooms
    printf("\nRoom Status:\n");
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            printf("Floor %d Room %d : ", i+1, j+1);

            if(rooms[i][j] == 0)
                printf("Available\n");
            else
                printf("Booked\n");
        }
    }

    // Input
    printf("\nEnter Floor (1-3): ");
    scanf("%d", &floor);

    printf("Enter Room (1-3): ");
    scanf("%d", &room);

    printf("Enter Days: ");
    scanf("%d", &days);

    // Check valid input
    if(floor >= 1 && floor <= 3 && room >= 1 && room <= 3)
    {
        if(rooms[floor-1][room-1] == 0)
        {
            rooms[floor-1][room-1] = 1;
            total = price[floor-1] * days;

            printf("\nRoom Booked Successfully!\n");

            printf("\n===== BILL =====\n");
            printf("Floor : %d\n", floor);
            printf("Room  : %d\n", room);
            printf("Days  : %d\n", days);
            printf("Price per day : %d\n", price[floor-1]);
            printf("Total Amount  : %d\n", total);
        }
        else
        {
            printf("Room Already Booked!\n");
        }
    }
    else
    {
        printf("Invalid Floor or Room Number!\n");
    }

    return 0;
}