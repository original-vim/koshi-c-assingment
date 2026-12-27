// to swap first and the last digits of the four numbers. 

#include <stdio.h> 

int main(void)
{
    /*Idea of how to swap : 

    First take the n numbers of four digits input : 
    1234; 
    Distribute them individually 
    take out the first and the last digit of the numbers. 
    And swap the variable. 
    
    And then sum it and show it to the display. 

    Here is the simple rough diagram of it. 

    1. 1 2 3 4 
    2. 1     4  took the two digits 
    3  4     1  swap it 
    4  4 2 3 1  sum it again 

    */


    int n,first,second,third,fourth,result = 0,temp; 

    printf("Enter the number:");
    scanf("%d",&n);


    // suppose the n input is : 1234; 
    first = n/1000;
    second = (n/100) % 10; 
    third = (n/10) % 10; 
    fourth = n % 10; 

    temp = first; //  1 
    first = fourth; // 4
    fourth = temp; // 1; 

    result = first * 1000 + second * 100 + third * 10 + fourth; 

    printf("The Swapped first and last digit is now :%d\n",result);

};