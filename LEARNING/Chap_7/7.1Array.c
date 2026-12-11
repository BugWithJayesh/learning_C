#include <stdio.h>

int main(){
    int marks[90];  //reserve space to store values upto 0 to 89 (90).         
    marks [0] = 45;
    marks [1] = 57;
    //we can go all the way till marks[89]. 
   
    printf("Marks value is %d %d",marks[0], marks[1]);
    return 0;
}