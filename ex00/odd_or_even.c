#include <stdbool.h>
#include <stdio.h>

bool is_odd(int n)
{
    return (n & 1);
}

int main()
{
    for (int i = 0; i <= 50; i++)
        printf("%02d:\t%s\n", i, (is_odd(i) ? "ODD" : "EVEN"));
}