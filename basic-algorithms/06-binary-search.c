#include <stdio.h>

int search(int* nums, int numsSize, int target) {
    int left = 0;
    int right = numsSize - 1;
    while (left <= right) {
        int middle = left + (right - left) / 2;
        if (nums[middle] == target) return middle;
        if (nums[middle] < target) left = middle + 1;
        else right = middle - 1;
    }
    return -1;
}

int main(void) {
    int typical[] = {-1, 0, 3, 5, 9, 12};
    int missing[] = {-1, 0, 3, 5, 9, 12};
    printf("Typical test: %d\n", search(typical, 6, 9));
    printf("Missing test: %d\n", search(missing, 6, 2));
    return 0;
}
