#include <stdio.h>

void moveZeroes(int*nums,int numsSize) {
    int i=0;
    int j;
    for (j=0;j<numsSize;j++) {
        if (nums[j]!=0) {
            nums[i]=nums[j];
            i++;
        }
    }

    for (j=i;j<numsSize;j++) {
        nums[j]=0; 
    }
}

void printArray(int*arr,int size) {
    printf("[");
    int i;
    for (i=0;i<size;i++) {
        printf("%d%s",arr[i],(i==size-1)?"":",");
    }
    printf("]\n");
}

int main() {
    int nums[10000];
    int numsSize;

    printf("Enter the number of element:");
    if (scanf("%d",&numsSize)!=1||numsSize<=0||numsSize>10000) {
        printf("Invalid size\n");
        return 1;
    }

    printf("Enter the %d integer elements:\n",numsSize);
    int i;
    for (i=0;i<numsSize;i++) {
        if (scanf("%d",&nums[i])!=1) {
            printf("Error reading input.\n");
            return 1;
        }
    }
    
    moveZeroes(nums,numsSize);

    printf("Result:");
    printArray(nums,numsSize);
    
    return 0;
}
