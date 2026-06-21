/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int compare(const void*x,const void*y){
    int a=*(int*)x;
    int b=*(int*)y;
    return a-b;
}

int* sortArray(int* nums, int numsSize, int* returnSize) {
    qsort(nums,numsSize,sizeof(int),compare);
    *returnSize=numsSize;
    return nums;   
}