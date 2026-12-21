#include <stdio.h> 

int main(void)
{
#ifndef ONLINE_JUDGE
    freopen("input.txt","r",stdin);
#endif

int n,count = 0; 
printf("Enter the number: ");
    scanf("%d",&n); 
    
    if(n<=1){
        printf("%d is not a prime number",n);
    }else{
        for(int i = 1; i <=n; i++){
            if(n % i == 0){
                count++;
            }
        }
        if(count == 2){
            printf("%d is a prime number",n); 
        }else {
            printf("%d is a composite number",n);
        }
    }
}