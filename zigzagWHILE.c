#include <stdio.h>
int main(){
    // making a snake pattern using while loop
    int n=15;
    int i=1;
    while(i<=n){
        if(i%2==0){
            int j=1;
            while(j<=n){
                if(j==n){
                    printf("*");
                }else{
                    printf("@");
                }
                j++;

            }
        }


    }



    return 0;
}