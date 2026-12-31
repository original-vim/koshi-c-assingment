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

    /*
    The another expected that we want that is :
    5
    44
    333
    2222
    11111
    */

    printf("\n\n");

    for (int i = 5; i >= 1; i--)
    {
        for (int j = 5; j >= i; j--)
        {
            printf("%d", i);
        }
        printf("\n");
    };

    printf("\n\n");

    for (int i = 5; i >= 1; i--)
    {
        for (int j = 5; j >= i; j--)
        {
            printf("%d", j);
        };
        printf("\n");
    };

    printf("\n\n");

    /*
        the expected output :
        12345
        1234
        123
        12
        1


        // let's break it down.
        first i need this conditions :
        at first i need the loop :
            to get the one
            and again the one
            but the it has to decrement from the one.

            --> one time

For an example :
in the first 5;
then in the second let's go to the 5;
-> 12345
and in the another loop make the 5 -> 4
and in the second loop let's do this process again.
let's go from 1 to 4;
1234
and so like this
You will get the output like this :

12345
1234
123
12
1
*/

    for (int i = 5; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%d", j);
        }
        printf("\n");
    }
    
printf("\n");

/* Expected output of this code : 
* 55555
* 4444
* 333
* 22
* 1 
* */
    for (int i = 5; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%d", i);
        }
        printf("\n");
    }

};
