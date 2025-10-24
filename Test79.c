// Multiply two matrices.

#include <stdio.h>

int main() {
    int rows1, cols1, rows2, cols2;
    
    printf("Enter rows and columns for first matrix: ");
    scanf("%d %d", &rows1, &cols1);
    
    printf("Enter rows and columns for second matrix: ");
    scanf("%d %d", &rows2, &cols2);
    
    if(cols1 != rows2) {
        printf("\nMatrix multiplication not possible!\n");
        printf("Columns of first matrix must equal rows of second matrix.\n");
        return 0;
    }
    
    int arr1[rows1][cols1];
    int arr2[rows2][cols2];
    int product[rows1][cols2];
    
    printf("\nProvide elements for first matrix:\n");
    for(int row = 0; row < rows1; row++) {
        for(int col = 0; col < cols1; col++) {
            printf("Enter value at [%d][%d]: ", row, col);
            scanf("%d", &arr1[row][col]);
        }
    }
    
    printf("\nProvide elements for second matrix:\n");
    for(int row = 0; row < rows2; row++) {
        for(int col = 0; col < cols2; col++) {
            printf("Enter value at [%d][%d]: ", row, col);
            scanf("%d", &arr2[row][col]);
        }
    }
    
    for(int i = 0; i < rows1; i++) {
        for(int j = 0; j < cols2; j++) {
            product[i][j] = 0;
            for(int k = 0; k < cols1; k++) {
                product[i][j] += arr1[i][k] * arr2[k][j];
            }
        }
    }
    
    printf("\nFirst matrix:\n");
    for(int row = 0; row < rows1; row++) {
        for(int col = 0; col < cols1; col++) {
            printf("%d ", arr1[row][col]);
        }
        printf("\n");
    }
    
    printf("\nSecond matrix:\n");
    for(int row = 0; row < rows2; row++) {
        for(int col = 0; col < cols2; col++) {
            printf("%d ", arr2[row][col]);
        }
        printf("\n");
    }
    
    printf("\nProduct of the matrices:\n");
    for(int row = 0; row < rows1; row++) {
        for(int col = 0; col < cols2; col++) {
            printf("%d ", product[row][col]);
        }
        printf("\n");
    }
    
    return 0;
}