#include <stdio.h>

int main(void)
{
    /* the output i want :

        *    - 1
        **    - 12
        ***   -- 123
        ****  --- 1234;

    */

    for (int i = 0; i <= 4; i++)
    {
        for (int j = 1; j <= i + 1; j++)
        {
            printf("*");
        };
        printf("\n");
    };

    printf("\n\n");

    for (int i = 0; i <= 4; i++)
    {
        for (int j = i + 1; j <= 4; j++) // this is my bad habit. i always do this kind of mistake in the loop.
        {
            printf("*");
        }
        printf("\n");
    };

    /*
    output :
        *****
        ****
        ***
        **
        *
    */

    // the process of the second code will be like this :

    /*
        first loop = 0;
        second loop = j = 0 + 1 = 1; (1<=5)
        the loop print :
                1,2,3,4,5
        first loop = 1;
        second loop = j = 1 + 1 = 2; (2 <= 5);
        the loop print :
                2,3,4,5
        the first loop = 2;
        third loop = j = 2 + 1 = 3; (3 <= 5)
            the loop print :
                3,4,5
        and so on.....;....
    */

    /*
    3. The expected output :
        1
        12
        123
        1234
        12345
    */

    for (int i = 0; i < 5; i++)
    {
        for (int j = 1; j <= i + 1; j++)
        {
            printf("%d", j);
        }
        printf("\n");
    };

    printf("\n\n");

    /*
    4. the expected output :
        1
        22
        333
        4444
        55555
    */

    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%d", i);
        }
        printf("\n");
    }
}