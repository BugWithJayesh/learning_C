#include <stdio.h>

int sum(int, int);// function prototype

int sum(int x, int y){              // function defination
    //printf("The sum is %d\n", x+y);            //if we comment this line only C will print. 
    return x+y;                     //return value of that function.
}
int main(){
    int a = 1;
    int b = 2;
    // c = a + b;
    // printf("The sum: %d\n", c); 
    sum(a,b);                        //function call 

    int a1 = 34; 
    int b1 = 43;
    // int c1 = a1 + b1;
    // printf("The sum: %d\n", c1);
    sum(a1,b1);                     //function call 

    int a2 = 343;
    int b2 = 439;
    // int c2 = a2 + b2;
    // printf("The sum: %d\n", c2);
    sum(a2,b2);                      //function call 

    int x1=2334, y1=2343;

    // int z1 = x1 + y1;
    // printf("The sum: %d\n", z1);
    int c = sum(x1,y1);              //function call 
    printf("C = %d\n", c);

    return 0;
}