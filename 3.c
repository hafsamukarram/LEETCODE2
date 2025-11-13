#include <stdio.h>

int removeDuplicates(int*nums,int numsSize) {
    if (numsSize==0) {
        return 0;
    }

    int k=1;
    int i;
    for (i=1;i<numsSize;i++) {
        if (nums[i]!=nums[k-1]) {
            nums[k]=nums[i];
            k++;
        }
    }
    return k;
}

void printArray(int*arr,int size,int k) {
    printf("[");
    int i;
    for (i=0;i<size;i++) {
        if (i<k) {
            printf("%d",arr[i]);
        } else {
            printf("_");
        }
        if (i<size-1) {
            printf(",");
        }
    }
    printf("]\n");
}

int main() {
    int nums[30000];
    int numsSize;
    int k;

    printf("Enter the number of elements: ");
    if (scanf("%d",&numsSize)!=1||numsSize<=0||numsSize>30000) {
        printf("Invalid size\n");
        return 1;
    }

    printf("Enter the %d sorted integer elements:\n",numsSize);
    int i;
    for (i=0;i<numsSize;i++) {
        if (scanf("%d",&nums[i])!=1) {
            printf("Error reading input\n");
            return 1;
        }
    }
    
    k=removeDuplicates(nums,numsSize);

    printf("k=%d\n",k);
    printf("Modified array:");
    printArray(nums,numsSize,k);
    
    return 0;
}
