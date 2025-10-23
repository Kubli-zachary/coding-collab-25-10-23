

int count_ones(int n)
{
    if (n == 0)
        return 0;
    return (n & 1) + count_ones(n >> 1);
}
#include <stdio.h>

int main()
{
    for (int i = 0; i < 50; i++)
        printf("%02d:\t %d\n", i, count_ones(i));
}