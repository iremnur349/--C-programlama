#include <stdio.h>
#include <stdlib.h>
int main() 
{
    for( int i=1 ; i <= 5; i++) //satır
    { 
        //bosluk
        for(int j = 1; j <= 5-i ; j++)
        {
            printf(" ");
        }
        //yıldız
         for( int a = 1; a <= i; a++){
                printf("* ");
        }
         printf("\n");
    }
    return 0;
}