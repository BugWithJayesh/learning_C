#include <stdio.h>

int change(int a);

int change(int a) {
    a = 77; // misnomer
    return 0;
}    

int main() {
    int b=22;
    change(b); // The value of b remains 22
    printf("b is %d", b); // Prints "b is 22"

    //change ko b nhi mila, change ko b ki value mili.
    return 0;
}
