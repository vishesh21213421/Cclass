#include <stdio.h>
int main(){
    // calender showing days and holidays
    int presented_class,total_classes;
    float percentage_of_attendance;
    printf("how many days are you presented in class : ");
    scanf("%d",&presented_class);

    printf("total classes happened till now : ");
    scanf("%d",&total_classes);

    percentage_of_attendance = (float)presented_class/total_classes * 100;
    printf("percentage of attendance is : %.2f",percentage_of_attendance);

    return 0;
}
