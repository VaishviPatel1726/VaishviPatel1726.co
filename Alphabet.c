#include <stdio.h>

int main () {

    int i;

    for (i = 'a'; i <= 'z';i = i+4 )
    {
        printf("%c ",i);
    }
    

    return 0;
}