#include <stdio.h>

int main()
{
    int choice;

    do
    {
        printf("\n===== SMART CAR PARKING =====\n");
        printf("1. Park a Car\n");
        printf("2. Remove a Car\n");
        printf("3. Show Available Slots\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Parking a car...\n");
                break;

            case 2:
                printf("Removing a car...\n");
                break;

            case 3:
                printf("Showing available slots...\n");
                break;

            case 4:
                printf("Thank you!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 4);

    return 0;
}