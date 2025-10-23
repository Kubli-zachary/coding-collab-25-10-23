

#include <stdio.h>

int find_single(int arr[], int size)
{
    int output = 0;
    for (int i = 0; i < size; i++)
    {
        output ^= arr[i];
        printf("output: %x\n", output);
    }
    return output;
}

int main()
{
    #define SIZE 5
    int data[SIZE] = {1,6,3,1,3};
    find_single(data, SIZE);
}
