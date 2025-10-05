#include "stdio.h"
#include "stdlib.h"

/**
 * @brief Given two sorted arrays nums1 and nums2 of size m and n respectively, return the median of the two sorted arrays.
 * The overall run time complexity should be O(log (m+n)).
 * 
 * @param nums1
 * @param nums1Size     length of nums1
 * @param nums2 
 * @param nums2Size     length of nums2
 * @return double       median
 */
double findMedianSortedArrays(int* nums1, int nums1Size, int* nums2, int nums2Size) {
    int nums3Size = nums1Size + nums2Size;
    int *resultArr = (int*)malloc(sizeof(int) * nums3Size);
    int i = 0, j = 0, k=0;

    while(i < nums1Size && j < nums2Size){
        if(nums1[i] < nums2[j])
            resultArr[k++] = nums1[i++];
        else 
            resultArr[k++] = nums2[j++];
    }

    // rimanenti
    while(i < nums1Size) resultArr[k++] = nums1[i++];
    while(j < nums2Size) resultArr[k++] = nums2[j++];

    double median;
    if(nums3Size % 2 == 0)
        median = (resultArr[nums3Size/2-1] + resultArr[nums3Size/2]) / 2.0;
    else 
        median = resultArr[nums3Size/2];

    return median;
}


int main(){
    int nums1[] = {1,2};
    int len_nums1 = sizeof(nums1) / sizeof(int); // 1 int = 4 bytes

    int nums2[] = {3,4};
    int len_nums2 = sizeof(nums2) / sizeof(int);

    double result = findMedianSortedArrays(nums1,len_nums1, nums2,len_nums2);
    printf("%f", result);

    

    
    return 0;
}