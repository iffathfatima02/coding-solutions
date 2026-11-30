/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* runningSum(int* nums, int numsSize, int* returnSize) {
    // Allocate memory for the result array
    int* result = (int*)malloc(numsSize * sizeof(int));
    
    // Set the return size
    *returnSize = numsSize;
    
    // The first element's running sum is just itself
    result[0] = nums[0];
    
    // Each subsequent element is the previous running sum + current number
    for (int i = 1; i < numsSize; i++) {
        result[i] = result[i - 1] + nums[i];
    }
    
    return result;
}