#include <stdio.h> 

int main(void)
{

#ifndef  ONLINE_JUDGEMENT
    freopen("input.txt","r",stdin);
#endif


    int n,firstValue,midValue,thirdValue,fourthValue,result = 0; 

    scanf("%d",&n);
    printf("%d\n",n);
    firstValue = n /1000; 
    printf("%d\n",firstValue);
    midValue = (n/100) % 10;
    printf("%d\n",midValue);
    thirdValue = (n/10) % 10;
    printf("%d\n",thirdValue);
    fourthValue = n % 10;
    printf("%d\n",fourthValue);
    
    result = fourthValue * 1000 + thirdValue * 100 + midValue * 10 + firstValue;
    
    printf("%d\n",result);   
    
};