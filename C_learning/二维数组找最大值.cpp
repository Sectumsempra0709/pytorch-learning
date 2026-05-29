#include <stdio.h>

#define M 4  
#define N 5  

int main() {
    int matrix[M][N] = {
        {45, 23, 18, 0, 99},
        {33, 7, 54, 42, 75},
        {0, 99, 17, 65, 54},
        {99, 21, 6, 7, 7}
    };
    int max_val = matrix[0][0];  
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            if (matrix[i][j] > max_val) {
                max_val = matrix[i][j];
            }
        }
    }
    
    printf("矩阵中的最大值是：%d\n", max_val);
    printf("所有最大值的位置（行, 列）：\n");
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            if (matrix[i][j] == max_val) {
                printf("(%d, %d)\n", i, j);
            }
        }
    }

    return 0;
}
