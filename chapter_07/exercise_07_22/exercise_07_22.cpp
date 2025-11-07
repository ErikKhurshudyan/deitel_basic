#include <iostream>
#include <cassert>
#include <cstdlib>
#include <unistd.h>

const int ROW = 5;
const int COLUMN = 4;

void inputMatrix(int matrix[][COLUMN], const int column, const int row);
void printProducts(const int matrix[][COLUMN], const int column, const int row);
void printTotal(const int matrix[][COLUMN], const int column, const int row);
void printTotalSalesPerson(const int matrix[][COLUMN], const int index, const int row);

int
main()
{
    int matrix[ROW][COLUMN];
    inputMatrix(matrix, COLUMN, ROW);
    printProducts(matrix, COLUMN, ROW);
    return 0;
}

void
inputMatrix(int matrix[][COLUMN], const int column, const int row)
{
    assert(column > 0 && column <= COLUMN && row > 0 && row <= ROW);
    if (::isatty(STDIN_FILENO)) {
        std::cout << "Input values ";
    }
    for (int i = 0; i < row; ++i) {
        for (int j = 0; j < column; ++j) {
            std::cin >> matrix[i][j];
        }
    }
}

void
printProducts(const int matrix[][COLUMN], const int column, const int row)
{
    assert(column >= 0 && column <= COLUMN && row >= 0 && row <= ROW);
    std::cout << "Product";
    for (int i = 1; i <= column; ++i) {
        std::cout << "\t\tSalesperson " << i;
    }
    std::cout << "\t\tTotal Sales" << std::endl;
    for (int i = 0; i < row; ++i) {
        std::cout << i + 1 << "\t\t\t";
        for (int j = 0; j < column; ++j) {
            std::cout << "$" << matrix[i][j] << "\t\t\t";
        }
        printTotal(matrix, column, i);
        std::cout << std::endl;
    }
    printTotalSalesPerson(matrix, column, row);
    std::cout << std::endl;
}

void
printTotal(const int matrix[][COLUMN], const int column, const int row)
{
    assert(column >= 0 && column <= COLUMN && row >= 0 && row <= ROW);
    int result = 0;
    for (int i = 0; i < column; ++i) {
        result += matrix[row][i];
    }
    std::cout << "$" << result;
}

void
printTotalSalesPerson(const int matrix[][COLUMN], const int column, const int row)
{
    assert(column >= 0 && column <= COLUMN && row > 0 && row <= ROW);
    std::cout << "Total";
    int totalSum = 0;
    for (int i = 0; i < column; ++i) {
    int result = 0;
        for (int j = 0; j < row; ++j) {
            result += matrix[j][i];
            totalSum += matrix[j][i];
        }
    std::cout << "\t\t\t$" << result;
    }
    std::cout << "\t\t\t$" << totalSum;
}

