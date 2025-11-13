#include <stdio.h>

int main() {
    int grid[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };
    int i;
    int *ptr = &grid[0][0];
    int *ptr2 = &grid[1][0];

    printf("=== Pointer Grid Operations ===\n");

    printf("1. *ptr: %d\n", *ptr);
    printf("2. *(ptr + 5): %d\n", *(ptr + 5));
    printf("3. ptr2[2]: %d\n", ptr2[2]);
    printf("4. ptr2[-1]: %d\n", ptr2[-1]);

    printf("\n=== Elements divisible by 3 ===\n");
    for (i = 0; i < 12; i++) {
        if (*(ptr + i) % 3 == 0)
            printf("%d ", *(ptr + i));
    }

    int *last = &grid[0][0] + 11;
    printf("\n\nLast element using pointer arithmetic: %d\n", *last);

    return 0;
}

