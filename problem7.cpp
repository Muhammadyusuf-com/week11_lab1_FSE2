#include <iostream>
#include <vector>
using namespace std;

bool isSymmetric(int arr[][100], int n) {
    int transposed[n][n];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            transposed[i][j] = arr[j][i];
        }
    }
    bool isSymmetric = true;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (transposed[i][j] != arr[i][j]) {
                isSymmetric = false;
            }
        }
    }
    return isSymmetric;
}

int main () {
    int n; cin >> n;
    int arr[n][100];
    for (int i = 0; i < n; i++) {for (int j = 0; j < n; j++) {cin >> arr[i][j];}}
    bool Symmetric = isSymmetric(arr, n);
    if (Symmetric) {
        cout << "The matrix is symmetric" << endl;
    }
    else {cout << "The matrix is not symmetric" << endl;}
}
