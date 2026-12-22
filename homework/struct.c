// wap a program to store the n numbers of the students name, id, rank, address. 
#include <stdio.h> 

struct student{
    char name[20];
    int rollNo[20];
    char address[50];
}std;

int main(void)
{
#ifndef ONLINE_JUDGEMENT
    freopen("input.txt","r",stdin);
#endif

int n; 
scanf("%d",&n); 

for(int i = 1; i<=n; i++)
{
    scanf("%s",std.name);
    printf("%s\n",std.name);

    scanf("%d",&std.rollNo[i]);
    printf("%d\n",std.rollNo[i]);

    scanf("%s",std.address);
    printf("%s\n",std.address);

    printf("\n");
};
};