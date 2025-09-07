#include <stdio.h>
#include <stdlib.h>

int main()
{
    char c;
    printf("Please enter a character: ");
    scanf("%c", &c);

    switch (c) {
        case 'a': case 'A':
        case 'e': case 'E':
        case 'i': case 'I':
        case 'o': case 'O':
        case 'u': case 'U':
            printf("The character %c is a vowel.\n", c);
            break;
        default:
            printf("The character %c is not a vowel.\n", c);
    }

    return 0;
}

