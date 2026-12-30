
// Arm strong is a positive integer number.

/* The idea of how to do it
    first take the input of any three digits
    for an example 153;
    and if we sum the cube of this numbers then it should be equal to the 153.

    like this : 1 * 1 * 1 = 1;
                 = 5 * 5 * 5 = 125
                 = 3 * 3 * 3 = 27;
                 = 1 + 125 + 27 = 153;

    how do we do this :
    for this take a three number input;
    as an input i take the 153 this number again.

    at first i need = to multiply the one digit number
    to multiply one digit number i need to take out the one digit number
    by using the %
    by using the modules i get the one digits number for an example i get the : 3
    and after getting the three the two digits number will be remain.
    so i need to do this process again.

    And remove the last digits numbers to multiply with the individual number again.

    like this :
    153
    get the 3
    and find out the cube of the 3. For that we use this : 3 * 3 * 3 ;
    after getting that remove the 3 from the 153
    so it became 15;
    and find out the cube of the 5
    and like this follow the repeated process.

    let's do this;

*/

#include <stdio.h>

int main(void)
{

    int n, originalNumber, remainder, result = 0;
    printf("Enter the three positive digits number:");
    scanf("%d", &n);

    // the reason why i created the original number because at the last i want to compare the
    // value with the number for that i need the starting n number where user give the input.
    // we can not compare the result vaue with the original number because at last
    // the original number will get updated.  and the user value and the original value
    // will not be matched so it will show the error and not matched statement.

    originalNumber = n;

    while (originalNumber != 0)
    {
        remainder = originalNumber % 10;
        result += remainder * remainder * remainder;
        originalNumber /= 10; // taking out the remainder number.
    }

    if (n == result)
        printf("%d is the armstrong number\n", n);
    else
        printf("%d is the not the armstrong number\n", n);

    // let's run this then. will it work or not?
    return 0;
}