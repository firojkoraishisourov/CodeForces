#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int max_pos = 0;
    int min_pos = 0;

    for (int i = 1; i < n; i++) {
        if (arr[i] > arr[max_pos]) {
            max_pos = i;
        }
        if (arr[i] <= arr[min_pos]) {
            min_pos = i;
        }
    }


    int swaps = max_pos;
    if (min_pos > max_pos) {
        min_pos--;
    }
    swaps += (n - 2 - min_pos);

    cout << swaps << endl;

    return 0;
}
