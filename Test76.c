// Check if the elements on the diagonal are distinct

#include <stdio.h>

int main() {
    int size;
    
    printf("Enter the size of square matrix: ");
    scanf("%d", &size);
    
    int arr[size][size];
    int diagonal[size];
    int areDistinct = 1;
    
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
        diagonal[i] = arr[i][i];
    }
    
    printf("\nDiagonal elements: ");
    for(int i = 0; i < size; i++) {
        printf("%d ", diagonal[i]);
    }
    printf("\n");
    
    for(int i = 0; i < size; i++) {
        for(int j = i + 1; j < size; j++) {
            if(diagonal[i] == diagonal[j]) {
                areDistinct = 0;
                break;
            }
        }
        if(!areDistinct) break;
    }
    
    if(areDistinct) {
        printf("\nAll diagonal elements are distinct.\n");
    } else {
        printf("\nDiagonal elements are not distinct.\n");
    }
    
    return 0;
}