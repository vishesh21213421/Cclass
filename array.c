#include <stdio.h>
int main(){
    int marks[5]={80,85,90,95,100};
    printf("Marks in each subject :- \n");
    for(int i=0;i<5;i++){
        printf("subject %d:%d\n",i+1,marks[i]);

    }
    return 0;
}