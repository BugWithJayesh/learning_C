#include <stdio.h>

int main(){
    int a = 5;

    int *ptr = &a;

    printf("The address of a is %u\n", &a);
    printf("The address of a is %u\n", ptr);

    ptr++; // jitene byte ka variable utna hi increament hoga.
    printf("The value of ptr id %u\n", ptr);
    return 0;
}