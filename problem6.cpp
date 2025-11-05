#include <iostream>
#include <vector>
using namespace std;

int const n = 3;
int const m = 4;
void avgRow(int arr[n][m], int row, int col ) {
    for (int i = 0; i < row; i++) {
        double sum = 0;
        for (int j = 0; j < col; j++) {
            sum += arr[i][j];
        }
        cout << "Avg of row #" <<i+1 << " : " << sum / col << endl;
    }

}

int main () {
    int arr[n][m];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }
    avgRow(arr, n, m);
    return 0;
}
