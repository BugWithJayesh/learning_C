#include <stdio.h>

int main(){
    float r;
    
    printf("Enter radius:");
    scanf("%f", &r);
    
    float area_of_circle = 3.14 * r * r;
    printf("The Aea of Circle is: %.4f", area_of_circle);

    return 0;

}