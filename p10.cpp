#include <iostream>
#include <vector>
using namespace std;

bool isMagicSquare(vector<vector<int>>& matrix, int n) {
    if (n == 0) return false;


    int magicSum = 0;
    for (int j = 0; j < n; j++) {
        magicSum += matrix[0][j];
    }


    for (int i = 1; i < n; i++) {
        int rowSum = 0;
        for (int j = 0; j < n; j++) {
            rowSum += matrix[i][j];
        }
        if (rowSum != magicSum) {
            return false;
        }
    }


    for (int j = 0; j < n; j++) {
        int colSum = 0;
        for (int i = 0; i < n; i++) {
            colSum += matrix[i][j];
        }
        if (colSum != magicSum) {
            return false;
        }
    }


    int mainDiagSum = 0;
    for (int i = 0; i < n; i++) {
        mainDiagSum += matrix[i][i];
    }
    if (mainDiagSum != magicSum) {
        return false;
    }


    int antiDiagSum = 0;
    for (int i = 0; i < n; i++) {
        antiDiagSum += matrix[i][n - 1 - i];
    }
    if (antiDiagSum != magicSum) {
        return false;
    }

    return true;
}

int main() {
    int n;
    cout << "Enter the size of the square matrix: ";
    cin >> n;

    vector<vector<int>> matrix(n, vector<int>(n));

    cout << "Enter the matrix elements (row by row):" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }

    if (isMagicSquare(matrix, n)) {
        cout << "Output: Magic Square" << endl;
    } else {
        cout << "Output: Not Magic Square" << endl;
    }

    return 0;
}
