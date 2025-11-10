#include <iostream>
using namespace std;

int main(){
    int year;
    cin>>year;

    while(true){
        year++;

        int digits[10]={0};
        int temp=year;
        bool isDistinct=true;

        while(temp>0){
            int digit=temp%10;
            if(digits[digit]==1){
               isDistinct=false;
               break;
            }
            digits[digit]=1;
            temp=temp/10;
        }

        if(isDistinct){
            cout<<year;
            break;
        }
    }

    return 0;
}
