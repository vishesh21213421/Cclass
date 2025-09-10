#include <stdio.h>
int main(){
    int value =42;
    int *ptr; // declare a pointer to an int

    ptr = &value; // store the address of 'value' in 'ptr'

    printf("value : %d\n",value);
    printf("address of value : %p\n",&value);
    printf("pointer (ptr) : %p\n",ptr);
    printf("value via pointer : %d\n",*ptr); // dereferencing the pointer

    return 0;
}