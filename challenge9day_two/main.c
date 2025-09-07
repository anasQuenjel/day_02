#include <stdio.h>
#include <stdlib.h>

int main()
{
    char alphabet;

    printf("Enter an alphabet: ");
    scanf(" %c", &alphabet);

    if (alphabet >= 'A' && alphabet <= 'Z')
        printf("The character '%c' is uppercase.\n", alphabet);
    else if (alphabet >= 'a' && alphabet <= 'z')
        printf("The character '%c' is lowercase.\n", alphabet);
    else
        printf("Error: This is not an alphabetical letter.\n");

    return 0;
}
