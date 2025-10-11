#include <stdio.h>
int main(){
    /*for( int i=0; i<=5; i++){
        for( int j=0; j<=5-i; j++)
                printf("*");
        printf("\n");
    } */

    // we are doing this code in while loop 

    int i=0;
    while(i<=5){
        int j=0;
        while (j<=5-i){
            printf("*");
            j++;

        }
        i++;
        printf("\n");
    }

    return 0;
}