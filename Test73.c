// Find the transpose of a matrix.

#include <stdio.h>

int main() {
    int rowCount, colCount;
    
    printf("Specify number of rows: ");
    scanf("%d", &rowCount);
    printf("Specify number of columns: ");
    scanf("%d", &colCount);
    
    int arr[rowCount][colCount];
    int transpose[colCount][rowCount];
    
    printf("\nProvide the elements of the matrix:\n");
    for(int row = 0; row < rowCount; row++) {
        for(int col = 0; col < colCount; col++) {
            printf("Enter value at position [%d][%d]: ", row, col);
            scanf("%d", &arr[row][col]);
        }
    }
    
    printf("\nOriginal matrix:\n");
    for(int row = 0; row < rowCount; row++) {
        for(int col = 0; col < colCount; col++) {
            printf("%d ", arr[row][col]);
        }
        printf("\n");
    }
    
    for(int row = 0; row < rowCount; row++) {
        for(int col = 0; col < colCount; col++) {
            transpose[col][row] = arr[row][col];
        }
    }
    
    printf("\nTranspose of the matrix:\n");
    for(int row = 0; row < colCount; row++) {
        for(int col = 0; col < rowCount; col++) {
            printf("%d ", transpose[row][col]);
        }
        printf("\n");
    }
    
    return 0;
}