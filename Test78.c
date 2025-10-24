// Perform diagonal traversal of a matrix

#include <stdio.h>

int main() {
    int rowCount, colCount;
    
    printf("Enter number of rows: ");
    scanf("%d", &rowCount);
    printf("Enter number of columns: ");
    scanf("%d", &colCount);
    
    int arr[rowCount][colCount];
    
    printf("\nProvide the matrix elements:\n");
    for(int row = 0; row < rowCount; row++) {
        for(int col = 0; col < colCount; col++) {
            printf("Enter value at [%d][%d]: ", row, col);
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
    
    printf("\nDiagonal traversal: ");
    
    for(int sum = 0; sum < rowCount + colCount - 1; sum++) {
        for(int row = 0; row < rowCount; row++) {
            int col = sum - row;
            if(col >= 0 && col < colCount) {
                printf("%d ", arr[row][col]);
            }
        }
    }
    printf("\n");
    
    return 0;
}