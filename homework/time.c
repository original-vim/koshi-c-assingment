

// To conver the time : days into the hours, minutes and seconds. 

#include <stdio.h>
int main(void)
{

/* the solutioins of this problem would look like this : 
	1. Take the day of the user input
	2. Change it into the hour
	3. Change it into the minute and then change it into the seconds.
*/

int days; 
printf("Enter how many days:");
scanf("%d",&days);

int hours,minutes,seconds; 

hours = days*24; 
minutes = hours * 60; 
seconds = minutes * 60; 

printf("The hours is :%d",hours);
printf("The minute is:%d",minutes);
printf("The second is:%d",seconds);
printf("\n\n");
};
