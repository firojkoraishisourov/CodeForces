#include <iostream>
#include <string>
using namespace std;

int main(){
    string str;
    cin>>str;

    char distinct[100];
    int distinctCount=0;
    for (int i = 0; i < str.length(); ++i) {
        bool isDistinct = true;

        for (int j = 0; j < distinctCount; ++j) {
            if (str[i] == distinct[j]) {
                isDistinct = false;
                break;
            }
        }

        if (isDistinct) {
            distinct[distinctCount] = str[i];
            ++distinctCount;
        }
    }
    if (distinctCount%2!=0){
        cout<< "IGNORE HIM!"<<endl;
    }
    else{
        cout << "CHAT WITH HER!"<<endl;
    }
    return 0;
}
