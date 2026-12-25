#include <stdio.h> 
#define max 100;

int main(void)
{

int i,j; 

for(i = 1; i < 5; i++)
{
    for(j = 1; j <= i; j++)
    {
        printf("%d",j);

    }
    printf("\n");
};

// The code is not working according what i expected. 
// i don't know how to fix it. 
// i must think about the logics. 

/*
    first i need to run the loop at once. 
    1 
    and then i have to print a one star 
    and in the two just the two star 

     *
    ***
   *****
  *******
    ||
    ||


    have to create a tree like this. 
    but if you see it how to create it then. it is little bit of problem. 

    first one loop 1 star. 
    second loop but this time there should be a 3 star but put the first star in the middle of the three star. 
    which means. in the first one use the \t to give the tab spaces for make it in the center. 
    in the second line also use the tab line \t to make it little more center. 
    similary use for another loop also. 
    and after the tree leaf done. 
    for the downer part use the || these vertical line with the tab and make it in the center. 
    
*/



};