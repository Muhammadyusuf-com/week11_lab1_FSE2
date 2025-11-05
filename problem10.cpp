#include <iostream>
#include <vector>
using namespace std;
int main () {
    vector<int> arr;
    int n; cin >> n;
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        arr.push_back(x);
    }
    vector<int> filtered;
    for (int i = 0; i < n; i++) {
        if (i==0 || i==n-1) {
            continue;
        }
        if (arr[i-1] > arr[i] && arr[i] < arr[i+1]) {
            filtered.push_back(arr[i]);
        }
    }
    for (int i=0; i < filtered.size(); i++) {
        cout << filtered[i] << " ";
    }
}
