
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    float a, b, c, delta;

    printf("Please enter the value of a: ");
    scanf("%f", &a);

    printf("Please enter the value of b: ");
    scanf("%f", &b);

    printf("Please enter the value of c: ");
    scanf("%f", &c);

    delta = pow(b, 2) - 4 * a * c;

    if (delta > 0) {
        printf("Two solutions \n");
    }
    else if (delta == 0) {

        printf("One solution \n");
    }
    else {
        printf("No solution.\n");
    }

    return 0;
}
