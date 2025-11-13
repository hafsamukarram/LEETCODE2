#include <stdio.h>

void reverseString(char*s, int Size) {
    int left=0;
    int right=Size-1;
    char temp;

    while (left<right) {
        temp=s[left];
        s[left]=s[right];
        s[right]=temp;
        
        left++;
        right--;
    }
}

int main() {
    char s[100000];
    int Size;

    printf("Enter the number of characters:");
    if (scanf("%d",&Size)!=1||Size<=0||Size>100000) {
        printf("Invalid size\n");
        return 1;
    }

    printf("Enter the %d characters:\n",Size);
    int i;
    for (i=0;i<Size;i++) {
        if (scanf(" %c",&s[i])!=1) { 
            printf("Error reading input\n");
            return 1;
        }
    }
    if (Size < 100000) {
        s[Size]='\0';
    }

    reverseString(s,Size);

    printf("Reversed string:%s\n",s);
    
    return 0;
}
