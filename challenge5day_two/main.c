#include <stdio.h>
#include <stdlib.h>

int main()
{
    int years, option;

    printf("Please enter a number of years: ");
    scanf("%d", &years);

    printf("Choose a conversion option:\n");
    printf("1 - Convert years to months\n");
    printf("2 - Convert years to days\n");
    printf("3 - Convert years to hours\n");
    printf("4 - Convert years to minutes\n");
    printf("5 - Convert years to seconds\n");

    scanf("%d", &option);

    switch (option) {
        case 1:
            printf("The number of months is: %d months\n", years * 12);
            break;
        case 2:
            printf("The number of days is: %d days\n", years * 365);
            break;
        case 3:
            printf("The number of hours is: %d hours\n", years * 365 * 24);
            break;
        case 4:
            printf("The number of minutes is: %d minutes\n", years * 365 * 24 * 60);
            break;
        case 5:
            printf("The number of seconds is: %d seconds\n", years * 365 * 24 * 60 * 60);
            break;
        default:
            printf("Invalid option selected.\n");
    }

    return 0;
}

