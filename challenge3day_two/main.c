#include <stdio.h>
#include <stdlib.h>
int main()
{
    int num1, num2;

    printf("Please enter Number one: ");
    scanf("%d", &num1);

    printf("Please enter Number two: ");
    scanf("%d", &num2);

    if (num1 == num2) {

        printf("The result is: %d\n", (num1 + num2)* 3);
    }
    else {
        printf("The result is: %d\n", num1 + num2);
    }

    return 0;
}
