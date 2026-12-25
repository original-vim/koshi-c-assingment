#include <stdio.h> 

// to find the factorial of the numbers; 

int main(void)
{
    int n,i,fact = 1; 
    printf("Enter the number : ");
    scanf("%d",&n);

    for(i = 1; i<=n; i++)
    {
        fact *=i;
    };
    printf("The factorial is:%d\n",fact);
};