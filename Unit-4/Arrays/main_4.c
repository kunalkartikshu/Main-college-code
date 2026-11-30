#include <stdio.h>

int main(void) {
    int row1, col1, row2, col2;

    printf("Enter rows and columns of first matrix: ");
    if (scanf("%d %d", &row1, &col1) != 2 || row1 <= 0 || col1 <= 0) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }

    printf("Enter rows and columns of second matrix: ");
    if (scanf("%d %d", &row2, &col2) != 2 || row2 <= 0 || col2 <= 0) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }

    int arr[row1][col1];
    printf("Enter elements of first matrix:\n");
    for (int i = 0; i < row1; i++) {
        for (int j = 0; j < col1; j++) {
            if (scanf("%d", &arr[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    printf("First matrix:\n");
    for (int i = 0; i < row1; i++) {
        for (int j = 0; j < col1; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    int brr[row2][col2];
    printf("Enter elements of second matrix:\n");
    for (int i = 0; i < row2; i++) {
        for (int j = 0; j < col2; j++) {
            if (scanf("%d", &brr[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    printf("Second matrix:\n");
    for (int i = 0; i < row2; i++) {
        for (int j = 0; j < col2; j++) {
            printf("%d ", brr[i][j]);
        }
        printf("\n");
    }

    int choice;
    printf("\nChoose an operation:\n");
    printf("1. Add two matrices\n");
    printf("2. Subtract two matrices\n");
    printf("3. Multiply two matrices\n");
    if (scanf("%d", &choice) != 1) {
        printf("Invalid choice.\n");
        return 1;
    }

    switch (choice) {
        case 1: {
            if (row1 != row2 || col1 != col2) {
                printf("Matrix addition requires both matrices to have the same dimensions.\n");
                return 1;
            }
            int sum[row1][col1];
            for (int i = 0; i < row1; i++) {
                for (int j = 0; j < col1; j++) {
                    sum[i][j] = arr[i][j] + brr[i][j];
                }
            }
            printf("Sum of matrices:\n");
            for (int i = 0; i < row1; i++) {
                for (int j = 0; j < col1; j++) {
                    printf("%d ", sum[i][j]);
                }
                printf("\n");
            }
            break;
        }
        case 2: {
            if (row1 != row2 || col1 != col2) {
                printf("Matrix subtraction requires both matrices to have the same dimensions.\n");
                return 1;
            }
            int sub[row1][col1];
            for (int i = 0; i < row1; i++) {
                for (int j = 0; j < col1; j++) {
                    sub[i][j] = arr[i][j] - brr[i][j];
                }
            }
            printf("Difference of matrices (first - second):\n");
            for (int i = 0; i < row1; i++) {
                for (int j = 0; j < col1; j++) {
                    printf("%d ", sub[i][j]);
                }
                printf("\n");
            }
            break;
        }
        case 3: {
            if (col1 != row2) {
                printf("Matrix multiplication requires columns of first matrix (%d) to equal rows of second (%d).\n", col1, row2);
                return 1;
            }
            int result[row1][col2];
            for (int i = 0; i < row1; i++) {
                for (int j = 0; j < col2; j++) {
                    result[i][j] = 0;
                    for (int k = 0; k < col1; k++) {
                        result[i][j] += arr[i][k] * brr[k][j];
                    }
                }
            }
            printf("Product of matrices:\n");
            for (int i = 0; i < row1; i++) {
                for (int j = 0; j < col2; j++) {
                    printf("%d\t", result[i][j]);
                }
                printf("\n");
            }
            break;
        }
        default:
            printf("Invalid option selected.\n");
            return 1;
    }

    return 0;
}
