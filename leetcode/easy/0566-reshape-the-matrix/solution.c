#include <stdlib.h>

int** matrixReshape(int** mat, int matSize, int* matColSize, int r, int c, int* returnSize, int** returnColumnSizes) {
    int m = matSize;
    int n = matColSize[0];
    
    // If total elements don't match, keep original dimensions
    if (m * n != r * c) {
        r = m;
        c = n;
    }
    
    // Set return dimensions
    *returnSize = r;
    *returnColumnSizes = (int*)malloc(r * sizeof(int));
    
    // Allocate the reshaped 2D matrix
    int** res = (int**)malloc(r * sizeof(int*));
    for (int i = 0; i < r; i++) {
        res[i] = (int*)malloc(c * sizeof(int));
        (*returnColumnSizes)[i] = c;
    }
    
    // Fill the new matrix in row-traversing order
    for (int i = 0; i < m * n; i++) {
        res[i / c][i % c] = mat[i / n][i % n];
    }
    
    return res;
}