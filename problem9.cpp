#include <iostream>
#include <vector>
using namespace std;
int main () {
    vector<int> arr;
    int n, c=0; cin >> n;
    for (int i = 0; i < n; i++) {
        int num; cin >> num;
        if (num > 0){arr.push_back(num); c++;}
    }
    for (int i = 0; i < arr.size(); i++) {
        cout << arr[i] << " ";
    }

}
