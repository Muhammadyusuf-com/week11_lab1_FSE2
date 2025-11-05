#include <iostream>
#include <vector>
using namespace std;

int findMax(const int arr[][100], int n, int m) {
    int max = arr[n-1][m-1];
    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < m-1; j++) {
            if (arr[i][j] > max) {max = arr[i][j];}
        }
    }
    return max;
}

int main () {
    int n,m; cin >> n >> m;
    int arr[100][100];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }
    int max = findMax(arr, n, m);
    cout << max << endl;
}
