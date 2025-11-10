#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    char vowels[6] = {'a', 'o', 'y', 'e', 'u', 'i'};

    for (int i = 0; i < s.length(); i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            s[i] = s[i] + ('a' - 'A');
        }
    }


    string result = "";
    for (int i = 0; i < s.length(); i++) {
        bool isVowel = false;
        for (int j = 0; j < 6; j++) {
            if (s[i] == vowels[j]) {
                isVowel = true;
                break;
            }
        }

        if (!isVowel) {
            result += '.';
            result += s[i];
        }
    }

    cout << result << endl;

    return 0;
}

