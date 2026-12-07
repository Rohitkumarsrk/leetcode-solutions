#include <stdio.h>

void moveZeroes(int* nums, int numsSize) {
    int insertPos = 0;
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            nums[insertPos++] = nums[i];
        }
    }
    while (insertPos < numsSize) {
        nums[insertPos++] = 0;
    }
}

void printArray(int* arr, int size) {
    printf("[");
    for (int i = 0; i < size; i++) {
        printf("%d%s", arr[i], (i < size - 1) ? ", " : "");
    }
    printf("]");
}

int main() {
    // Test Case 1: Typical case
    int nums1[] = {0, 1, 0, 3, 12};
    moveZeroes(nums1, 5);
    printf("Test 1 (Typical): ");
    printArray(nums1, 5);
    printf(" (Expected: [1, 3, 12, 0, 0])\n");

    // Test Case 2: Edge case (single zero)
    int nums2[] = {0};
    moveZeroes(nums2, 1);
    printf("Test 2 (Edge - Single zero): ");
    printArray(nums2, 1);
    printf(" (Expected: [0])\n");

    return 0;
}