// to display technology in the base of age using a switch statement and categories are:
// 0-1: infant, 2-3: toddler, 4-12 : child, 13-19:teenage, 20-49 adult above 50 old.

#include <stdio.h>

int main(void)
{

    int age;
    printf("Enter your age:");
    scanf("%d", &age);

    if (age < 0)
    {
        printf("Invalid\n");
        return 1;
    };

    if (age < 1)
    {
        printf("Infant\n");
    }
    else if (2 <= 3)
        printf("Toddler\n");
    else
    {

        switch (age / 10)
        {
        case 0:
            printf("child\n");
            break;
        case 1:
            if (age <= 19)
                printf("teenage\n");
        case 2:
        case 3:
        case 4:
            printf("Adult\n");
            break;
        default:
            printf("Old\n");
            break;
        };
    }
};