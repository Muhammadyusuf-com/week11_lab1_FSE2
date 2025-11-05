#include <iostream>
#include <vector>
using namespace std;

const int N = 4;
void MultiplyMatrix(const double a[N][N], const double b[N][N],double c[][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            c[i][j] = a[i][j] * b[i][j];
        }
    }
}
int main () {
    double a[N][N];
    double b[N][N];
    double c[N][N];
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {cin >> a[i][j];}
    }
    for (int i = 0; i < N; i++) {for (int j = 0; j < N; j++) {cin >> b[i][j];}}
    MultiplyMatrix(a, b, c);
    for (int i = 0; i < N; i++) {for (int j = 0; j < N; j++) {
        cout << c[i][j] << " ";
        if ((j+1) % N == 0) cout << endl;
    }}

}
