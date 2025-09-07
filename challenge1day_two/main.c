#include <stdio.h>
#include <stdlib.h>
// program print if the number Even or Odd
int main()
{
    int N;
    printf("Please enter a number: ");
    scanf("%d", &N);

    if (N % 2 == 0)
        printf("The number %d is even.\n", N);
    else
        printf("The number %d is odd.\n", N);

    return 0;
}
