#include <stdio.h> 

int main(void){

#ifndef ONLINE_JUDGMENT
    freopen("input.txt","r",stdin);
#endif

int n,i,count = 0; 
scanf("%d",&n); 

if(n <= 1){
    printf("%d is not a prime number.",n);
}else{
    for(i = 1; i<=n; i++)
    {
        if(i % n == 0)
            count++;
    }
    if(count == 2)
        printf("%d is a prime number.",n);
    else
        printf("%d is a composite number.",n);
};
};
