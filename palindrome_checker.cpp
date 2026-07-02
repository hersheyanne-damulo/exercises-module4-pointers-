#include <stdio.h>

int palindrome(int *arr, int size) {
    int *left = arr;               
    int *right = arr + size - 1;   

    while (left < right) {
        if (*left != *right) {     
            return 0; 
        }
        left++;                    
        right--;                   
    }
    return 1; 
}

int main() {
    int arr[5]; 
    int i;

    printf("PLEASE ENTER 5 INTEGERS\n");
    for (i = 0; i < 5; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    
    if (palindrome(arr, 5)) {
        printf("\nResult: Array is a PALINDROME\n");
    } else {
        printf("\nResult: Array is NOT PALINDROME\n");
    }

    return 0;
}
