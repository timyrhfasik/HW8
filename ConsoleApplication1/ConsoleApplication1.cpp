// ConsoleApplication1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>

const int MAX_ROWS = 4;
const int MAX_COLS = 4;
void insertColumn(int arr[][MAX_COLS], int& cols, int rows, const int newCol[], int pos) {
    if (pos < 0)
    {
        pos = 0;
    }
    if (pos > cols)
    {
        pos = cols;
    }

    for (int i = 0; i < rows; i++) {
        for (int j = cols; j > pos; j--) {
            arr[i][j] = arr[i][j - 1];
        }
        arr[i][pos-1] = newCol[i];
    }
    cols++;
}


void printMatrix(int arr[][MAX_COLS], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            std::cout << arr[i][j] << " ";
        }
        std::cout << "\n";
    }
}

int main() {
    int matrix[MAX_ROWS][MAX_COLS] = {
        {1, 2, 3, 0},
        {4, 5, 6, 0},
        {4, 3, 4, 0},

    };
    int rows = 3;
    int cols = 3; 

    int newColumn[MAX_ROWS] = { 10, 11, 12 };
    int pos = 2;
    std::cout << "matrix:" << std::endl;
    printMatrix(matrix, rows, cols);
    insertColumn(matrix, cols, rows, newColumn, pos);
    std::cout << "new matrix:"<<std::endl;
    printMatrix(matrix, rows, cols);
}
