
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

//create binary mapping
typedef struct b_map_s
{
    int row;
    int cols;
    char **map;
} b_map;

b_map *create_bmap(int rows, int cols, int input[rows][cols])
{
    b_map *output = malloc(sizeof(b_map));
    output->map = malloc(sizeof(char *) * rows);
    for (int i = 0; i < rows; i++)
    {
        output->map[i] = malloc(sizeof(char) * (cols / 8 + !!(cols % 8)));
        for (int j = 0; j < (cols / 8 + !!(cols % 8)); j++)
        {
            printf("%d,%d\n",i,j);
            output->map[i][j] = 0;
            for (int k = 0; k < 8; k++)
                output->map[i][j] ^= input[i][j*8+k] << k;
        }
    }
    return output;
}

bool get_from_bmap(b_map* map, int row, int col)
{
    return map->map[row][col/8] & (1 << col % 8);
}


int main()
{
    int rows = 5;
    int cols = 10;
    int arr[rows][cols];

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            arr[i][j] = (int)(rand() & 1);
        }
    }
    b_map *my_map = create_bmap(rows, cols, arr);

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++)
        {
            if (arr[i][j] != get_from_bmap(my_map, i, j))
                printf("ERROR\n");
        }
    }
    printf("PASS!\n");
}