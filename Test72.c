//  Find the sum of each row of a matrix and store it in an array.

#include <stdio.h>

int main() {
    int rowCount, colCount;
    
    printf("Specify number of rows: ");
    scanf("%d", &rowCount);
    printf("Specify number of columns: ");
    scanf("%d", &colCount);
    
    int arr[rowCount][colCount];
    int rowSum[rowCount];
    
    printf("\nProvide the elements of the matrix:\n");
    for(int row = 0; row < rowCount; row++) {
        for(int col = 0; col < colCount; col++) {
            printf("Enter value at position [%d][%d]: ", row, col);
            scanf("%d", &arr[row][col]);
        }
    }
    
    printf("\nYour matrix:\n");
    for(int row = 0; row < rowCount; row++) {
        for(int col = 0; col < colCount; col++) {
            printf("%d ", arr[row][col]);
        }
        printf("\n");
    }
    
    for(int row = 0; row < rowCount; row++) {
        rowSum[row] = 0;
        for(int col = 0; col < colCount; col++) {
            rowSum[row] += arr[row][col];
        }
    }
    
    printf("\nSum of each row:\n");
    for(int row = 0; row < rowCount; row++) {
        printf("Row %d sum: %d\n", row, rowSum[row]);
    }
    
    return 0;
}