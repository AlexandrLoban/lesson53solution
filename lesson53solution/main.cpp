#include "logic.h"

int main() {
	int matrix[DEFAULT_SIZE][DEFAULT_SIZE];
	int row, column;

	do {
		system("cls");

		print("Input size of matrix (NxM): ");
		cin >> row >> column;
	} while (row <= 0 or column <= 0 or row > DEFAULT_SIZE or column > DEFAULT_SIZE);

	init(matrix, row, column, -10, 10);
	print("Matrix: \n");
	print(convert(matrix, row, column));

	int sum = sum1(matrix, row, column);
	print("example of sum1: " +to_string(sum) + "\n"); 

	int sum_02 = sum2(matrix, row, column); 
	print("example of sum2: " + to_string(sum_02) + "\n");

	int sum_03 = sum3(matrix, row, column); 
	print("example of sum3: " + to_string(sum_03) + "\n");

	int sum_04 = sum4(matrix, row, column); 
	print("example of sum4: " + to_string(sum_04) + "\n");

	return 0;
}