// defective code to solve
// #include <stdio.h>
// #include <stdlib.h>

// int** create_matrix(int rows, int cols) {
//     int **matrix = malloc(rows * sizeof(int*));
//     if (!matrix) return NULL;
//     for (int r = 0; r < rows; r++) {
//         matrix[r] = malloc(cols * sizeof(int));
//     }
//     return matrix;
// }

// void destroy_matrix(int **matrix, int rows) {
//     // Defective: Leaks each matrix[r] row buffer!
//     (void)rows;
//     free(matrix);
// }

// int main(void) {
//     int **mat = create_matrix(10, 20);
//     destroy_matrix(mat, 10);
//     return 0;
// }


#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

int** create_matrix(size_t rows, size_t cols) {
    if(rows == 0 || cols == 0){
        return NULL;
    }
    int **matrix = malloc(rows * sizeof(int*));
    
    if (!matrix){
        return NULL;
    }

    for (size_t r = 0; r < rows; r++) {
        matrix[r] = malloc(cols * sizeof(int));
    }
    return matrix;
}

void destroy_matrix(int **matrix, size_t rows) {
    if(matrix == NULL){
        return ;
    }
    for(size_t r=0; r<rows; r++){
        free(matrix[r]);
    }
    free(matrix);
}

int main(void) {
    int **mat = create_matrix(10, 20);
    destroy_matrix(mat, 10);
    return 0;
}