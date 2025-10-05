#include "stdio.h"
#include "stdlib.h"


/*Given an array of integers nums and an integer target, return indices of the two numbers such that they add up to target.
You may assume that each input would have exactly one solution, and you may not use the same element twice.
You can return the answer in any order.*/
int *twoSum(int *nums, int numsSize, int target, int *returnSize)
{
    for(int i = 0; i<numsSize;i++){
        for(int j = i+1;j<numsSize;j++){
            if(nums[i] + nums[j] == target){
                int *result = malloc(2 * sizeof(int));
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



int main (){
    int nums[] = {2,7,11,15};
    int target = 9;
    int resultSize = 0;
    int *result = twoSum(nums, 4, target, &resultSize);

    for(int i = 0; i < resultSize; i++){
        printf("%d ", result[i]);
    }
    free(result);
    return 0;
}

