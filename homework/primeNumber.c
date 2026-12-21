#include <stdio.h> 

int main(void)
{
    #ifndef ONLNE_JUDGE
        freopen("input.txt","r",stdin);
    #endif

int i,n,count = 0; 
scanf("%d",&n); 
    
    if(n<=1){
        printf("%d is not a prime number\n",n);
    }else{
        for(i = 1; i <=n; i++){
            if(n % i == 0){
                count++;
            }
        }
        if(count == 2){
            printf("%d is a prime number\n",n); 
        }else {
            printf("%d is a composite number\n",n);
        }
    }
}