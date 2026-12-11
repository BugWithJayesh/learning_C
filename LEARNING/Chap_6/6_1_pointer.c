#include <stdio.h>

int main(){
    int i = 72;
    int* j  = &i; //j is pointer pointing to i

    printf("The value of i is %p\n", &i);     // %p = pointer, &(and_percent) = address of ____
    printf("The value of i is %u\n", j);    // %u also correct but it shows int value
    
    printf("The value at address j is %d\n", *j); //value at j (*j)
    return 0;
}    