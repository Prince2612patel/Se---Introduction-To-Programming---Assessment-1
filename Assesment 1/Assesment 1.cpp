// Write a program to make multiplication of 2-D Matrix 

#include <stdio.h>
void inputMatrix(int matrix[2][2], int matrixNumber);
void multiplyMatrices(int a[2][2], int b[2][2], int result[2][2]);
void displayResult(int result[2][2]);


int main() {
    int a[2][2], b[2][2], result[2][2];

    printf("Matrix Multiplication\n\n");

    // Input for first matrix
    inputMatrix(a, 1);

    // Input for second matrix
    inputMatrix(b, 2);

    // Multiply matrices
    multiplyMatrices(a, b, result);

    // Display result
    displayResult(result);

    return 0;
}




// Function to take matrix input and display it
void inputMatrix(int matrix[2][2], int matrixNumber) {
    printf("------------Matrix: %d------------\n", matrixNumber);
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("Enter elements : ");
            scanf("%d", &matrix[i][j]);
        }
    }

    // Display matrix format
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

// Function to multiply two 2x2 matrices
void multiplyMatrices(int a[2][2], int b[2][2], int result[2][2]) {
    // Initialize result matrix to zero
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            result[i][j] = 0;
        }
    }

    // Matrix multiplication logic
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 2; k++) {
                result[i][j] = result[i][j] + a[i][k] * b[k][j];
            }
        }
    }
}

// Function to display result matrix
void displayResult(int result[2][2]) {
    printf("------------Result : Multiplication Matrix------------\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%d\t", result[i][j]);
        }
        printf("\n");
    }
}

