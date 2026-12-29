#include <stdio.h> 

struct student{
int roll;
int class; 
char address[]; 
}std[50],temp;  

int main(void)
{

// Maximum numbers can be enter till the 50; 


int n,i,j;
printf("How many data entery you would like to do :"); 
scanf("%d",&n); 

for(i = 1; i<=n; i++)
{
printf("Enter the student roll:"); 
scanf("%d",&std[i].roll);
}; 



}; 
