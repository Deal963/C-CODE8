//  Add two matrices.

#include <stdio.h>

int main() {
    int rowCount, colCount;
    
    printf("Specify number of rows: ");
    scanf("%d", &rowCount);
    printf("Specify number of columns: ");
    scanf("%d", &colCount);
    
    int arr1[rowCount][colCount];
    int arr2[rowCount][colCount];
    int result[rowCount][colCount];
    
    printf("\nProvide elements for first matrix:\n");
    for(int row = 0; row < rowCount; row++) {
        for(int col = 0; col < colCount; col++) {
            printf("Enter value at position [%d][%d]: ", row, col);
            scanf("%d", &arr1[row][col]);
        }
    }
    
    printf("\nProvide elements for second matrix:\n");
    for(int row = 0; row < rowCount; row++) {
        for(int col = 0; col < colCount; col++) {
            printf("Enter value at position [%d][%d]: ", row, col);
            scanf("%d", &arr2[row][col]);
        }
    }
    
    for(int row = 0; row < rowCount; row++) {
        for(int col = 0; col < colCount; col++) {
            result[row][col] = arr1[row][col] + arr2[row][col];
        }
    }
    
    printf("\nFirst matrix:\n");
    for(int row = 0; row < rowCount; row++) {
        for(int col = 0; col < colCount; col++) {
            printf("%d ", arr1[row][col]);
        }
        printf("\n");
    }
    
    printf("\nSecond matrix:\n");
    for(int row = 0; row < rowCount; row++) {
        for(int col = 0; col < colCount; col++) {
            printf("%d ", arr2[row][col]);
        }
        printf("\n");
    }
    
    printf("\nSum of the two matrices:\n");
    for(int row = 0; row < rowCount; row++) {
        for(int col = 0; col < colCount; col++) {
            printf("%d ", result[row][col]);
        }
        printf("\n");
    }
    
    return 0;
}