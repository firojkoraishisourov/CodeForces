#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    bool levels[n + 1] = {false};

    int x;
    cin >> x;
    for (int i = 0; i < x; i++) {
        int level;
        cin >> level;
        levels[level] = true;
    }

    int y;
    cin >> y;
    for (int i = 0; i < y; i++) {
        int level;
        cin >> level;
        levels[level] = true;
    }
    bool allLevelsPassable = true;
    for (int i = 1; i <= n; i++) {
        if (!levels[i]) {
            allLevelsPassable = false;
            break;
        }
    }

    if (allLevelsPassable) {
        cout << "I become the guy." << endl;
    } else {
        cout << "Oh, my keyboard!" << endl;
    }

    return 0;
}

