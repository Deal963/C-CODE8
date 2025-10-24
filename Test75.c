// Check if a matrix is symmetric.

#include <stdio.h>

int main() {
    int size;
    
    printf("Enter the size of square matrix: ");
    scanf("%d", &size);
    
    int arr[size][size];
    int isSymmetric = 1;
    
    printf("\nProvide the matrix elements:\n");
    for(int row = 0; row < size; row++) {
        for(int col = 0; col < size; col++) {
            printf("Enter value at [%d][%d]: ", row, col);
            scanf("%d", &arr[row][col]);
        }
    }
    
    printf("\nYour matrix:\n");
    for(int row = 0; row < size; row++) {
        for(int col = 0; col < size; col++) {
            printf("%d ", arr[row][col]);
        }
        printf("\n");
    }
    
    for(int row = 0; row < size; row++) {
        for(int col = 0; col < size; col++) {
            if(arr[row][col] != arr[col][row]) {
                isSymmetric = 0;
                break;
            }
        }
        if(!isSymmetric) break;
    }
    
    if(isSymmetric) {
        printf("\nThe matrix is symmetric.\n");
    } else {
        printf("\nThe matrix is not symmetric.\n");
    }
    
    return 0;
}