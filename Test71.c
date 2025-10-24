// Find the sum of all elements in a matrix.

#include <stdio.h>

int main() {
    int rowCount, colCount, total = 0;
    
    printf("Specify number of rows: ");
    scanf("%d", &rowCount);
    printf("Specify number of columns: ");
    scanf("%d", &colCount);
    
    int arr[rowCount][colCount];
    
    printf("\nProvide the elements of the matrix:\n");
    for(int row = 0; row < rowCount; row++) {
        for(int col = 0; col < colCount; col++) {
            printf("Enter value at position [%d][%d]: ", row, col);
            scanf("%d", &arr[row][col]);
            total += arr[row][col];
        }
    }
    
    printf("\nYour matrix:\n");
    for(int row = 0; row < rowCount; row++) {
        for(int col = 0; col < colCount; col++) {
            printf("%d ", arr[row][col]);
        }
        printf("\n");
    }
    
    printf("\nSum of all matrix elements: %d\n", total);
    
    return 0;
}