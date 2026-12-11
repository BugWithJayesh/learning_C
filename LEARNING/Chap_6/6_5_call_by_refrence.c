#include <stdio.h>

int sum(int *, int *);

//Sum should change the value of X
int sum(int* a, int* b)
{
    *a = 6;
    return (*a + *b);
}

int main()
{
    int x = 1, y = 6;
    printf("The sum of 1 and 6 is %d\n", sum(&x, &y));
    printf("The value of X is %d\n", x);

    return 0;
}
//Sum function cannot change x using a because copy of x is provided to sum in a
//but it change the values by the help of address (&_)