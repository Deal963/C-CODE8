// Find the sum of main diagonal elements

#include <stdio.h>

int main() {
    int size;
    
    printf("Enter the size of square matrix: ");
    scanf("%d", &size);
    
    int arr[size][size];
    int diagonalSum = 0;
    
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
    
    for(int i = 0; i < size; i++) {
        diagonalSum += arr[i][i];
    }
    
    printf("\nSum of main diagonal elements: %d\n", diagonalSum);
    
    return 0;
}