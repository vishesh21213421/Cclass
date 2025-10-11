#include <stdio.h>
int main(){
int a,b,c;
printf("enter 1st number,");
printf("enter 2nd number, ");
printf("enter 3rd number: ");
scanf("%d %d %d",&a,&b,&c);

int result = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
printf("%d",result);
return 0;
}