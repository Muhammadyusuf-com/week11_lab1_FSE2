#include <iostream>
#include <vector>
using namespace std;


int main () {
    int n; cin >> n;
    int arr[n][n];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }
    int transposed[n][n];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            transposed[i][j] = arr[j][i];
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << transposed[i][j] << " ";
            if ((j+1) % n == 0) cout << endl;
        }
    }
    return 0;

}
