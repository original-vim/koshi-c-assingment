#include <stdio.h> 

int main(void)
{
// find the greatet through the array; 

int n,i; 
int array[n]; 
int storeMax;
printf("Enter the number:"); 
scanf("%d",&n); 

for(i = 0; i <= n; i++) 
{
scanf("%d",array[i]); 

};

for(i = 0; i <= n; i++)
{
    for(int j = i + 1; j <=n; j++)
    {
    if(array[i] > array[j])
    {
        storeMax = array[i];
    }
    }
}


}
