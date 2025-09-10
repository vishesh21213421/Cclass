#include <stdio.h>
int main(){
    int marks[5];
    printf("enter marks for 5 subjects :\n");
    for(int i=0;i<5;i++){
        printf("subject %d:",i+1);
        scanf("%d",&marks[i]);

    }
    printf("\n you entered : \n");
    for (int i=0;i<5;i++){
        printf("subject %d:%d\n",i+1,marks[i]);
    }
    return 0;
}