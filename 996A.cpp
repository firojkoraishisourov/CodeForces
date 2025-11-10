#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;

    int bills[5] = {100, 20, 10, 5, 1};
    int count = 0;

    for (int i = 0; i < 5; i++) {
        if (n >= bills[i]) {
            count += n / bills[i];
            n = n % bills[i];
        }
    }

    cout << count << endl;
    return 0;
}

