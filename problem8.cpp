#include <iostream>
#include <vector>
using namespace std;
int main () {
    vector<int> grades;
    double sum = 0;
    int min = 100, max = 0, n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int grade; cin >> grade;
        grades.push_back(grade);
        sum += grade;
        if (min > grade) min = grade;
        if (max < grade) max = grade;
    }
    cout << "Minimum: " << min << endl;
    cout << "Maximum: " << max << endl;
    cout << "Average: " << sum / n << endl;
}
