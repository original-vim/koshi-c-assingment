#include <stdio.h> 

int main(void)
{
    int number;
    printf("Enter the number:");
    scanf("%d",&number);

    int first = number / 1000;
    int second = (number / 100) % 10; 
    int third = (number / 10) % 10; 
    int fourth = number % 10; 

    int result = first + second + third + fourth; 

    printf("The sum is %d + %d + %d + %d = %d\n",first,second,third,fourth,result);
}