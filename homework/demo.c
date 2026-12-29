
// The output i want : 
// [a,e,b,d] => [a,b,d,e] 
//
// The process that need to be follows: 
#include <stdio.h> 
#include <string.h> 

int main(void)
{
    char stringOne[] = "abce";
    char stringTwo[] = "abed";
    int compare; 

    compare = strcmp(stringOne,stringTwo); 
    printf("Compare %d\n",compare);

if(compare > 0){
    printf("%s\n",stringOne);
}else if(compare < 0)
{
    printf("%s\n",stringTwo);
} else{
printf("%s is equal to %s\n",stringOne,stringTwo);
};

};
