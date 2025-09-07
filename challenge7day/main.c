#include <stdio.h>
#include <stdlib.h>

int main()
{
    char letter;

    printf("Please enter a letter: ");
    scanf("%c", &letter);

    if (letter >= 'A' && letter <= 'Z')
        printf("The letter is uppercase.\n");
    else if (letter >= 'a' && letter <= 'z')
        printf("The letter is lowercase.\n");
    else
        printf("The input is not a letter.\n");

    return 0;
}
