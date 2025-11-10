#include <iostream>
#include <string>
using namespace std;

int main() {
    string n;
    cin >> n;

    int luckyCount = 0;
    for (int i = 0; i < n.length(); i++) {
        if (n[i] == '4' || n[i] == '7') {
            luckyCount++;
        }
    }

    string luckyCountStr = to_string(luckyCount);
    bool isNearlyLucky = true;

    for (int i = 0; i < luckyCountStr.length(); i++) {
        if (luckyCountStr[i] != '4' && luckyCountStr[i] != '7') {
            isNearlyLucky = false;
            break;
        }
    }

    if (isNearlyLucky) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}

