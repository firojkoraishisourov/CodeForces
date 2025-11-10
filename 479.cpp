#include <iostream>
using namespace std;

int main () {
    int a, b, c;
    cin >> a >> b >> c;

    int a1 = a + b * c;
    int a2 = a * (b + c);
    int a3 = a * b * c;
    int a4 = (a + b) * c;
    int a5 = a + b + c;
    int a6 = a * b + c;

    int maxVal = a1;
    if (a2 > maxVal) maxVal = a2;
    if (a3 > maxVal) maxVal = a3;
    if (a4 > maxVal) maxVal = a4;
    if (a5 > maxVal) maxVal = a5;
    if (a6 > maxVal) maxVal = a6;

    cout << maxVal << endl;

    return 0;
}

