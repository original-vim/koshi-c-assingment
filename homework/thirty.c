// to print the sum of digits of four digits number. 

// input => 1,2,3,4; 
// process  => 1 + 2 + 3 + 4; 
// output => 10; 

// use the for loop for the four  times and sum it and store it into the variable. 

#include <stdio.h> 

int main(void)
{
int n,store;

printf("Enter the four digist number:"); 
if(scanf("%d",&n) > 0000)
{
for(int i = 0; i <= n; i++)
{
store +=n; 
printf("The store value:%d",store); 
}

// what happened in the loop actually let me explain it. 
/* 
in the first loop where i = 0; i <= 4; i++
1. the store value store the first value of the n; which is the one. 
but as you can see there is  the store+= which mean this (store = n + n); 
which means plus the n by the n; plus the 1 by the 1; 
at first we store the 1 succefully okay. and the first loop has ended. 
2. In the second loop the 2nd loop start where the n value is the 2; 
so it will go like this where n = 2 and the store+=n; 
work like this : store = 1 + 2; which became the 3. so it store the 3. 
3. In the third loop where the n = 3; so it  again go for the addtions. 
where there is already store varialbe holding the 2 value. 
so now the another value of n = 3. so it says that plus the like this 
store = n + n -> 3 + 3; 
4. in the fourth loop where the n = 4 so the loop will only run at the first times. 
so the n value became the 4 . 
then in the store = n + n agian. -> which is previous 6 value which we stored in the loop 3 now it's time to plus with the 4. 
where it will became like this : 4 + 6 = 10. 

and the loop will stop right there. becaue the 5 is not greater then the 4. 
and when the loop stops the loop store value will pass the 10 value to the store variable. 
*/
}
printf("The sum of the four digits is:%d",store); 
printf("\n"); 

}

