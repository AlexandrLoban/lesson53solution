#include <iostream>
#include <string>
using namespace std;
#define DEFAULT_SIZE 10

string convert(int matrix[DEFAULT_SIZE][DEFAULT_SIZE], int row, int column);
void init(int matrix[DEFAULT_SIZE][DEFAULT_SIZE],int row, int column, int a, int b);
void print(string text);