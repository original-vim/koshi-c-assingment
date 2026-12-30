// Print the stars;

#include <stdio.h>

int main(void)
{
    int number;
    printf("Enter the number:");
    scanf("%d", &number);


    for(int i = 0; i < number; i++)
    {
        for(int j = 0; j < number; i++)
        {
            printf("%d",i);
        }
    };


    /*
    the user input : 5; 

    the for loop at the first time : 
    1 
    in the first loop of the j it will become : 
    12345; 

    // and in second loop of the i it will become: 
    2  
    and in the second loop of the j it will become:
    12345;

    and in the 
    3
    12345;

    4
    12345

    5
    12345


    1
    12345
    
    
    */
}