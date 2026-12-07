#include <stdio.h>
#include <stdlib.h>

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    for (int i = 0; i < numsSize; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            if (nums[i] + nums[j] == target) {
                int* result = (int*)malloc(2 * sizeof(int));
                result[0] = i;
                result[1] = j;
                *returnSize = 2;
                return result;
            }
        }
    }
    *returnSize = 0;
    return NULL;
}

int main(void) {
    int first[] = {2, 7, 11, 15};
    int firstSize = 0;
    int* firstResult = twoSum(first, 4, 9, &firstSize);
    printf("Typical test: [%d, %d]\n", firstResult[0], firstResult[1]);
    free(firstResult);

    int edge[] = {3, 3};
    int edgeSize = 0;
    int* edgeResult = twoSum(edge, 2, 6, &edgeSize);
    printf("Duplicate test: [%d, %d]\n", edgeResult[0], edgeResult[1]);
    free(edgeResult);
    return 0;
}
