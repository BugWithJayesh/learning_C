#include <stdio.h>

int main(){
    char i = 'A';
    char* j  = &i; // j is character pointer.

    float k = 5.232;
    float *k1 = &k;
    printf("The value of i is %p\n", &j);     
    printf("The value of k is %u\n",k1);    
    
    printf("The value at address j is %d\n", *j); 
    return 0;
} 