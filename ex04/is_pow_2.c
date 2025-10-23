#include <stdbool.h>
#include <stdio.h>


// 0000000100000
// 0000000000001
// 0000000011111

// 0000001000100
// 0000000000001
// 0000001000010

bool is_pow_2(int n)
{
    return (n > 0 && (n & (n - 1)) == 0);
}
int main()
{
    for (int i = 0; i <= 128; i++)
    {
        printf("%03d:\t", i);
        if (is_pow_2(i))
            printf("POW2!");
        printf("\n");
    }
}