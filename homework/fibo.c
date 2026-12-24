#include <stdio.h> 

int main(void)
{
    int n,prev1 = 0, prev2 = 1, current; 

    printf("Enter the number:");
    scanf("%d",&n);

    if(n < 1){
        return 1;
    }

    for(int i = 1; i<=n; i++){
    if(n<2){
        current = prev1 + prev2; 
        prev1 = prev2; 
        prev2 = current; 
        printf("%d",current);

    }else if(prev1 == 1){
        printf("%d\n",prev1);
    }else if(prev2 == 2){
        printf("%d\n",prev2);
    };
    }
};