#include <stdio.h>

int main()
{
    int day, month, year;

    printf("Enter a day: ");
    scanf("%d", &day);
    printf("Enter a month: ");
    scanf("%d", &month);
    printf("Enter a year: ");
    scanf("%d", &year);

    if (month == 1)
        printf("%d-January-%d\n", day, year);
    else if (month == 2)
        printf("%d-February-%d\n", day, year);
    else if (month == 3)
        printf("%d-March-%d\n", day, year);
    else if (month == 4)
        printf("%d-April-%d\n", day, year);
    else if (month == 5)
        printf("%d-May-%d\n", day, year);
    else if (month == 6)
        printf("%d-June-%d\n", day, year);
    else if (month == 7)
        printf("%d-July-%d\n", day, year);
    else if (month == 8)
        printf("%d-August-%d\n", day, year);
    else if (month == 9)
        printf("%d-September-%d\n", day, year);
    else if (month == 10)
        printf("%d-October-%d\n", day, year);
    else if (month == 11)
        printf("%d-November-%d\n", day, year);
    else if (month == 12)
        printf("%d-December-%d\n", day, year);
    else
        printf("Invalid month.\n");

    return 0;
}
