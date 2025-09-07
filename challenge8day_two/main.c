#include <stdio.h>
#include <stdlib.h>

int main()
{
    float point;

    printf("Please your point: ");
    scanf("%f", &point);

    if (point < 10)
        printf("Fail\n");
    else if (point >= 10 && point < 12)
        printf("Passable\n");
    else if (point >= 12 && point < 14)
        printf("Fairly good\n");
    else if (point >= 14 && point < 16)
        printf("Good\n");
    else
        printf("Very good\n");

    return 0;
}
