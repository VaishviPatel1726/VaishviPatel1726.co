#include <stdio.h>

int main () {

    int ans,count;

    printf("enter the number:");
    scanf("%d",&ans);

    while (ans!=2)
    {
        printf("%d",ans); 
        count++;
    } 

    printf("Total number of digit:",ans);
    
    return 0;
}