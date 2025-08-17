#include <iostream>

using namespace std;

int main() {
    int rows, cols;

    cout << "Enter the number of rows and columns: ";
    cin >> rows >> cols;

    int arr[rows][cols];

    cout << "Enter the elements of the array:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> arr[i][j];
        }
    }
    int rowSums[rows] = {0}, colSums[cols] = {0};
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            rowSums[i] += arr[i][j];
            colSums[j] += arr[i][j];
        }
    }

    cout << "Row sums: ";
    for (int i = 0; i < rows; i++) {
        cout << rowSums[i] << " ";
    }
    cout << endl;

    cout << "Column sums: ";
    for (int j = 0; j < cols; j++) {
        cout << colSums[j] << " ";
    }
    cout << endl;
}

