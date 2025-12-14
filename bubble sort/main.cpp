#include <iostream>
#include <vector>
using namespace std;

void bubble_Sort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        bool swaped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swaped = true;
            }
        }
        if (!swaped) break;
    }
}

int main() {
    vector<int> arr = {64, 34, 25, 12, 22, 11, 90};
    bubble_Sort(arr);
    for (int x : arr) cout << x << " ";
    cout << endl;
    return 0;
}
