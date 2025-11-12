#include <stdio.h>

int main() {
    int grid[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };
    int *ptr = &grid[0][0];
    int *row2 = &grid[1][0];
    int *last = &grid[2][3];

    printf("%d %d %d\n", *ptr, *(ptr+4), *(ptr+9));
    printf("%d %d %d\n", row2[0], row2[1], row2[-1]);

    for (int i = 0; i < 12; i++)
        if (*(ptr + i) % 3 == 0)
            printf("%d ", *(ptr + i));
    printf("\n%d\n", *last);

    return 0;
}
