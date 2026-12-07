#include <stdio.h>

void moveZeroes(int* nums, int numsSize) {
    int position = 0;
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) nums[position++] = nums[i];
    }
    while (position < numsSize) nums[position++] = 0;
}

int main(void) {
    int typical[] = {0, 1, 0, 3, 12};
    moveZeroes(typical, 5);
    printf("Typical test:");
    for (int i = 0; i < 5; i++) printf(" %d", typical[i]);

    int edge[] = {0, 0, 1};
    moveZeroes(edge, 3);
    printf("\nLeading-zero test:");
    for (int i = 0; i < 3; i++) printf(" %d", edge[i]);
    printf("\n");
    return 0;
}
