#include <stdio.h>

int main(){
    int cgpa[4] = {6, 6, 8, 8};

    for (int i = 0; i < 4; i++)
    {
        printf("The CGPA at index %d is %d\n", i, cgpa[i]);
    }
    
    return 0;
}