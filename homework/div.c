#include <stdio.h> 

int main(void)
{
    // to find the divisor. 

    int n;
    printf("Enter the n number:");
    scanf("%d",&n);

    for(int i = 1; i<=n; i++)
    {
        if(n % i == 0)
        {
            printf("The n %d is divided by this number %d\n",n,i);
        };
    };
};