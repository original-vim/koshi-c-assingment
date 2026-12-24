
#include <stdio.h> 

int main(void)

{

    #ifndef ONLINE_JUDGEMENT
        freopen("input.txt","r",stdin);
    #endif

    
    int n,first,second,third,fourth,result;

    scanf("%d",&n);

    first = n / 1000;
    second = (n/100) % 10; 
    third = (n/10) % 10;
    fourth = n % 10; 

    result = fourth * 1000 + third * 100 + second * 10 + first;

    printf("The result %d\n",result);

};