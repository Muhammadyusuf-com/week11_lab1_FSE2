#include <iostream>
#include <vector>
using namespace std;

const int SIZE = 4;
double sumColumn(const double m[][SIZE], int rowsize, int columnIndex) {
    double sum = 0;
    for (int i = 0; i < rowsize; i++) {
        sum += m[i][columnIndex];
    }
    return sum;
}

int main () {
    int rows; cin >> rows;
    double arr[rows][SIZE];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < SIZE; j++) {
            cin >> arr[i][j];
        }
    }
    for (int i = 0; i < SIZE; i++) {
        cout << "sum of column " << i+1 << " = " << sumColumn(arr, rows, i) << endl;
    }
    return 0;
}
