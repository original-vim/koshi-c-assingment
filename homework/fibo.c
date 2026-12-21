#include <stdio.h> 

int main(void)
{
    int n; 
    int prev1 = 0; 
    int prev2 = 1; 
    int current; 

    for(int i = 1; i <= n; i++)
{
if(n > 2)
{
current = prev1 + prev2; 
prev1 = prev2; 
prev1 = current; 
printf("%d",current);
} else if(n == 1)
{
printf("%d",prev1);
} else if(n == 2)
{
printf("%d",prev2);
}
}
}
