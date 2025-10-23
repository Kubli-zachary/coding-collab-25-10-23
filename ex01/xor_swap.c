#include <stdio.h>



void swap(int *a, int *b)
{
    *a ^= *b;
    //flipped all of the cols that are 1 from
    *b = *a ^ *b;
    //now b is really what a was original;y
    *a ^= *b;

}


int main()
{
    int x = 5;
    int y = 9;
    printf("x: %d\ty:%d\n", x, y);
    swap(&x, &y);
    printf("x: %d\ty:%d\n", x, y);
}